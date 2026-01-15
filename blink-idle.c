#include "N76E003.h"
#include "SFR_Macro.h"


#define TH0_INIT	32000 
#define TL0_INIT	32000
#define TH1_INIT	10000 
#define TL1_INIT	10000


unsigned int		u8TH0_Tmp, u8TL0_Tmp, u8TH1_Tmp, u8TL1_Tmp;
unsigned int		cnt;


// Interrupt Vector 1 = address is 0x000B
//
//
void Timer0_ISR( void ) __interrupt ( 1	) __using ( 1 )	
{
	// 16MHz clock used to count 32000
	// resulting Timer 0 overflow after 
	// 1/16MS * 32K = 2mS
	//
	TH0 = u8TH0_Tmp;
	TL0 = u8TL0_Tmp;	
}


void Timer1_ISR( void ) __interrupt ( 3	) __using ( 1 )	
{
	TH1 = u8TH1_Tmp;
	TL1 = u8TL1_Tmp;	
}


void setup(void)
{	
	P1M1	 &= ~0x20;
	P1M2	 |=  0x20;
	P1	  =  0x00;

	u8TH0_Tmp = (65536-TH0_INIT) / 256;
	u8TL0_Tmp = (65536-TL0_INIT) % 256;	

	u8TH1_Tmp = (65536-TH1_INIT) / 256;
	u8TL1_Tmp = (65536-TL1_INIT) % 256;

	CKCON	= CKCON | 0x08;				// Timer 0 clock is 16MHz, not divided by 12
	TMOD 	= 0x01;					// Timer 0 mode 1
	IE 	= 0x82;					// enable Timer0 interrupt
							// enable interrupts

	TCON	= 0x10;					// Timer0 run
}


void main(void)
{	
	cnt = 0;

	setup();
	
	while(1)
	{
		// Set Idle mode
		//
		PCON = PCON | 0x01;

		// Interrupt will take CPU out of idle

		// Toggle LED every 500mS
		// To create 1 second period
		//
		if( ++cnt >= 250 )
		{
			cnt = 0;

			// GPIO1 toggle when interrupt

			if( P1 & 0x20 )
			{	
				P1 = P1 & ~0x20;
			}
			else
			{
				P1 = P1 |  0x20;
			}
		}
	};
}
