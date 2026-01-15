#include "N76E003.h"
#include "SFR_Macro.h"


unsigned int		cnt;


void WDT_ISR( void ) __interrupt ( 10 ) __using ( 1 )	
{
	// Disable further interrupt
	EA	 = 0;

	TA	 = 0xAA;
	TA	 = 0x55;
	WDCON	 = 0xD9;				// WDT RUN, Clear WDT Counter, Clear WDT Flag, 
							// Enable WDT when idle, Clear WDT Reset Flag

	// Interrupts back on
	EA	 = 1;
}


void setup(void)
{	
	P1M1	 &= ~0x20;
	P1M2	 |=  0x20;
	P1	  =  0x00;

	TA	= 0xAA;					// WDCON is protected
	TA	= 0x55;
	WDCON	= 0xD9;					// WDT RUN, Clear WDT Counter, Clear WDT Flag, 
							// Enable WDT when idle, Clear WDT Reset Flag, WDT interval 25.6mS
	EIE	= 0x10;					// Enable WDT Interrupt
	EA	= 1;					// Enable global interrupt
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
		if( ++cnt >= 19 )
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
