                                      1 ;--------------------------------------------------------
                                      2 ; File Created by SDCC : free open source ANSI-C Compiler
                                      3 ; Version 3.6.0 #9615 (Linux)
                                      4 ;--------------------------------------------------------
                                      5 	.module blink_wdt
                                      6 	.optsdcc -mmcs51 --model-small
                                      7 	
                                      8 ;--------------------------------------------------------
                                      9 ; Public variables in this module
                                     10 ;--------------------------------------------------------
                                     11 	.globl _main
                                     12 	.globl _setup
                                     13 	.globl _WDT_ISR
                                     14 	.globl _Timer0_ISR
                                     15 	.globl _MOSI
                                     16 	.globl _P00
                                     17 	.globl _MISO
                                     18 	.globl _P01
                                     19 	.globl _RXD_1
                                     20 	.globl _P02
                                     21 	.globl _P03
                                     22 	.globl _STADC
                                     23 	.globl _P04
                                     24 	.globl _P05
                                     25 	.globl _TXD
                                     26 	.globl _P06
                                     27 	.globl _RXD
                                     28 	.globl _P07
                                     29 	.globl _IT0
                                     30 	.globl _IE0
                                     31 	.globl _IT1
                                     32 	.globl _IE1
                                     33 	.globl _TR0
                                     34 	.globl _TF0
                                     35 	.globl _TR1
                                     36 	.globl _TF1
                                     37 	.globl _P10
                                     38 	.globl _P11
                                     39 	.globl _P12
                                     40 	.globl _SCL
                                     41 	.globl _P13
                                     42 	.globl _SDA
                                     43 	.globl _P14
                                     44 	.globl _P15
                                     45 	.globl _TXD_1
                                     46 	.globl _P16
                                     47 	.globl _P17
                                     48 	.globl _RI
                                     49 	.globl _TI
                                     50 	.globl _RB8
                                     51 	.globl _TB8
                                     52 	.globl _REN
                                     53 	.globl _SM2
                                     54 	.globl _SM1
                                     55 	.globl _FE
                                     56 	.globl _SM0
                                     57 	.globl _P20
                                     58 	.globl _EX0
                                     59 	.globl _ET0
                                     60 	.globl _EX1
                                     61 	.globl _ET1
                                     62 	.globl _ES
                                     63 	.globl _EBOD
                                     64 	.globl _EADC
                                     65 	.globl _EA
                                     66 	.globl _P30
                                     67 	.globl _PX0
                                     68 	.globl _PT0
                                     69 	.globl _PX1
                                     70 	.globl _PT1
                                     71 	.globl _PS
                                     72 	.globl _PBOD
                                     73 	.globl _PADC
                                     74 	.globl _I2CPX
                                     75 	.globl _AA
                                     76 	.globl _SI
                                     77 	.globl _STO
                                     78 	.globl _STA
                                     79 	.globl _I2CEN
                                     80 	.globl _CM_RL2
                                     81 	.globl _TR2
                                     82 	.globl _TF2
                                     83 	.globl _P
                                     84 	.globl _OV
                                     85 	.globl _RS0
                                     86 	.globl _RS1
                                     87 	.globl _F0
                                     88 	.globl _AC
                                     89 	.globl _CY
                                     90 	.globl _CLRPWM
                                     91 	.globl _PWMF
                                     92 	.globl _LOAD
                                     93 	.globl _PWMRUN
                                     94 	.globl _ADCHS0
                                     95 	.globl _ADCHS1
                                     96 	.globl _ADCHS2
                                     97 	.globl _ADCHS3
                                     98 	.globl _ETGSEL0
                                     99 	.globl _ETGSEL1
                                    100 	.globl _ADCS
                                    101 	.globl _ADCF
                                    102 	.globl _RI_1
                                    103 	.globl _TI_1
                                    104 	.globl _RB8_1
                                    105 	.globl _TB8_1
                                    106 	.globl _REN_1
                                    107 	.globl _SM2_1
                                    108 	.globl _SM1_1
                                    109 	.globl _FE_1
                                    110 	.globl _SM0_1
                                    111 	.globl _EIPH1
                                    112 	.globl _EIP1
                                    113 	.globl _PMD
                                    114 	.globl _PMEN
                                    115 	.globl _PDTCNT
                                    116 	.globl _PDTEN
                                    117 	.globl _SCON_1
                                    118 	.globl _EIPH
                                    119 	.globl _AINDIDS
                                    120 	.globl _SPDR
                                    121 	.globl _SPSR
                                    122 	.globl _SPCR2
                                    123 	.globl _SPCR
                                    124 	.globl _CAPCON4
                                    125 	.globl _CAPCON3
                                    126 	.globl _B
                                    127 	.globl _EIP
                                    128 	.globl _C2H
                                    129 	.globl _C2L
                                    130 	.globl _PIF
                                    131 	.globl _PIPEN
                                    132 	.globl _PINEN
                                    133 	.globl _PICON
                                    134 	.globl _ADCCON0
                                    135 	.globl _C1H
                                    136 	.globl _C1L
                                    137 	.globl _C0H
                                    138 	.globl _C0L
                                    139 	.globl _ADCDLY
                                    140 	.globl _ADCCON2
                                    141 	.globl _ADCCON1
                                    142 	.globl _ACC
                                    143 	.globl _PWMCON1
                                    144 	.globl _PIOCON0
                                    145 	.globl _PWM3L
                                    146 	.globl _PWM2L
                                    147 	.globl _PWM1L
                                    148 	.globl _PWM0L
                                    149 	.globl _PWMPL
                                    150 	.globl _PWMCON0
                                    151 	.globl _FBD
                                    152 	.globl _PNP
                                    153 	.globl _PWM3H
                                    154 	.globl _PWM2H
                                    155 	.globl _PWM1H
                                    156 	.globl _PWM0H
                                    157 	.globl _PWMPH
                                    158 	.globl _PSW
                                    159 	.globl _ADCMPH
                                    160 	.globl _ADCMPL
                                    161 	.globl _PWM5L
                                    162 	.globl _TH2
                                    163 	.globl _PWM4L
                                    164 	.globl _TL2
                                    165 	.globl _RCMP2H
                                    166 	.globl _RCMP2L
                                    167 	.globl _T2MOD
                                    168 	.globl _T2CON
                                    169 	.globl _TA
                                    170 	.globl _PIOCON1
                                    171 	.globl _RH3
                                    172 	.globl _PWM5H
                                    173 	.globl _RL3
                                    174 	.globl _PWM4H
                                    175 	.globl _T3CON
                                    176 	.globl _ADCRH
                                    177 	.globl _ADCRL
                                    178 	.globl _I2ADDR
                                    179 	.globl _I2CON
                                    180 	.globl _I2TOC
                                    181 	.globl _I2CLK
                                    182 	.globl _I2STAT
                                    183 	.globl _I2DAT
                                    184 	.globl _SADDR_1
                                    185 	.globl _SADEN_1
                                    186 	.globl _SADEN
                                    187 	.globl _IP
                                    188 	.globl _PWMINTC
                                    189 	.globl _IPH
                                    190 	.globl _P2S
                                    191 	.globl _P1SR
                                    192 	.globl _P1M2
                                    193 	.globl _P1S
                                    194 	.globl _P1M1
                                    195 	.globl _P0SR
                                    196 	.globl _P0M2
                                    197 	.globl _P0S
                                    198 	.globl _P0M1
                                    199 	.globl _P3
                                    200 	.globl _IAPCN
                                    201 	.globl _IAPFD
                                    202 	.globl _P3SR
                                    203 	.globl _P3M2
                                    204 	.globl _P3S
                                    205 	.globl _P3M1
                                    206 	.globl _BODCON1
                                    207 	.globl _WDCON
                                    208 	.globl _SADDR
                                    209 	.globl _IE
                                    210 	.globl _IAPAH
                                    211 	.globl _IAPAL
                                    212 	.globl _IAPUEN
                                    213 	.globl _IAPTRG
                                    214 	.globl _BODCON0
                                    215 	.globl _AUXR1
                                    216 	.globl _P2
                                    217 	.globl _CHPCON
                                    218 	.globl _EIE1
                                    219 	.globl _EIE
                                    220 	.globl _SBUF_1
                                    221 	.globl _SBUF
                                    222 	.globl _SCON
                                    223 	.globl _CKEN
                                    224 	.globl _CKSWT
                                    225 	.globl _CKDIV
                                    226 	.globl _CAPCON2
                                    227 	.globl _CAPCON1
                                    228 	.globl _CAPCON0
                                    229 	.globl _SFRS
                                    230 	.globl _P1
                                    231 	.globl _WKCON
                                    232 	.globl _CKCON
                                    233 	.globl _TH1
                                    234 	.globl _TH0
                                    235 	.globl _TL1
                                    236 	.globl _TL0
                                    237 	.globl _TMOD
                                    238 	.globl _TCON
                                    239 	.globl _PCON
                                    240 	.globl _RWK
                                    241 	.globl _RCTRIM1
                                    242 	.globl _RCTRIM0
                                    243 	.globl _DPH
                                    244 	.globl _DPL
                                    245 	.globl _SP
                                    246 	.globl _P0
                                    247 	.globl _cnt
                                    248 	.globl _u8TL1_Tmp
                                    249 	.globl _u8TH1_Tmp
                                    250 	.globl _u8TL0_Tmp
                                    251 	.globl _u8TH0_Tmp
                                    252 ;--------------------------------------------------------
                                    253 ; special function registers
                                    254 ;--------------------------------------------------------
                                    255 	.area RSEG    (ABS,DATA)
      000000                        256 	.org 0x0000
                           000080   257 _P0	=	0x0080
                           000081   258 _SP	=	0x0081
                           000082   259 _DPL	=	0x0082
                           000083   260 _DPH	=	0x0083
                           000084   261 _RCTRIM0	=	0x0084
                           000085   262 _RCTRIM1	=	0x0085
                           000086   263 _RWK	=	0x0086
                           000087   264 _PCON	=	0x0087
                           000088   265 _TCON	=	0x0088
                           000089   266 _TMOD	=	0x0089
                           00008A   267 _TL0	=	0x008a
                           00008B   268 _TL1	=	0x008b
                           00008C   269 _TH0	=	0x008c
                           00008D   270 _TH1	=	0x008d
                           00008E   271 _CKCON	=	0x008e
                           00008F   272 _WKCON	=	0x008f
                           000090   273 _P1	=	0x0090
                           000091   274 _SFRS	=	0x0091
                           000092   275 _CAPCON0	=	0x0092
                           000093   276 _CAPCON1	=	0x0093
                           000094   277 _CAPCON2	=	0x0094
                           000095   278 _CKDIV	=	0x0095
                           000096   279 _CKSWT	=	0x0096
                           000097   280 _CKEN	=	0x0097
                           000098   281 _SCON	=	0x0098
                           000099   282 _SBUF	=	0x0099
                           00009A   283 _SBUF_1	=	0x009a
                           00009B   284 _EIE	=	0x009b
                           00009C   285 _EIE1	=	0x009c
                           00009F   286 _CHPCON	=	0x009f
                           0000A0   287 _P2	=	0x00a0
                           0000A2   288 _AUXR1	=	0x00a2
                           0000A3   289 _BODCON0	=	0x00a3
                           0000A4   290 _IAPTRG	=	0x00a4
                           0000A5   291 _IAPUEN	=	0x00a5
                           0000A6   292 _IAPAL	=	0x00a6
                           0000A7   293 _IAPAH	=	0x00a7
                           0000A8   294 _IE	=	0x00a8
                           0000A9   295 _SADDR	=	0x00a9
                           0000AA   296 _WDCON	=	0x00aa
                           0000AB   297 _BODCON1	=	0x00ab
                           0000AC   298 _P3M1	=	0x00ac
                           0000AC   299 _P3S	=	0x00ac
                           0000AD   300 _P3M2	=	0x00ad
                           0000AD   301 _P3SR	=	0x00ad
                           0000AE   302 _IAPFD	=	0x00ae
                           0000AF   303 _IAPCN	=	0x00af
                           0000B0   304 _P3	=	0x00b0
                           0000B1   305 _P0M1	=	0x00b1
                           0000B1   306 _P0S	=	0x00b1
                           0000B2   307 _P0M2	=	0x00b2
                           0000B2   308 _P0SR	=	0x00b2
                           0000B3   309 _P1M1	=	0x00b3
                           0000B3   310 _P1S	=	0x00b3
                           0000B4   311 _P1M2	=	0x00b4
                           0000B4   312 _P1SR	=	0x00b4
                           0000B5   313 _P2S	=	0x00b5
                           0000B7   314 _IPH	=	0x00b7
                           0000B7   315 _PWMINTC	=	0x00b7
                           0000B8   316 _IP	=	0x00b8
                           0000B9   317 _SADEN	=	0x00b9
                           0000BA   318 _SADEN_1	=	0x00ba
                           0000BB   319 _SADDR_1	=	0x00bb
                           0000BC   320 _I2DAT	=	0x00bc
                           0000BD   321 _I2STAT	=	0x00bd
                           0000BE   322 _I2CLK	=	0x00be
                           0000BF   323 _I2TOC	=	0x00bf
                           0000C0   324 _I2CON	=	0x00c0
                           0000C1   325 _I2ADDR	=	0x00c1
                           0000C2   326 _ADCRL	=	0x00c2
                           0000C3   327 _ADCRH	=	0x00c3
                           0000C4   328 _T3CON	=	0x00c4
                           0000C4   329 _PWM4H	=	0x00c4
                           0000C5   330 _RL3	=	0x00c5
                           0000C5   331 _PWM5H	=	0x00c5
                           0000C6   332 _RH3	=	0x00c6
                           0000C6   333 _PIOCON1	=	0x00c6
                           0000C7   334 _TA	=	0x00c7
                           0000C8   335 _T2CON	=	0x00c8
                           0000C9   336 _T2MOD	=	0x00c9
                           0000CA   337 _RCMP2L	=	0x00ca
                           0000CB   338 _RCMP2H	=	0x00cb
                           0000CC   339 _TL2	=	0x00cc
                           0000CC   340 _PWM4L	=	0x00cc
                           0000CD   341 _TH2	=	0x00cd
                           0000CD   342 _PWM5L	=	0x00cd
                           0000CE   343 _ADCMPL	=	0x00ce
                           0000CF   344 _ADCMPH	=	0x00cf
                           0000D0   345 _PSW	=	0x00d0
                           0000D1   346 _PWMPH	=	0x00d1
                           0000D2   347 _PWM0H	=	0x00d2
                           0000D3   348 _PWM1H	=	0x00d3
                           0000D4   349 _PWM2H	=	0x00d4
                           0000D5   350 _PWM3H	=	0x00d5
                           0000D6   351 _PNP	=	0x00d6
                           0000D7   352 _FBD	=	0x00d7
                           0000D8   353 _PWMCON0	=	0x00d8
                           0000D9   354 _PWMPL	=	0x00d9
                           0000DA   355 _PWM0L	=	0x00da
                           0000DB   356 _PWM1L	=	0x00db
                           0000DC   357 _PWM2L	=	0x00dc
                           0000DD   358 _PWM3L	=	0x00dd
                           0000DE   359 _PIOCON0	=	0x00de
                           0000DF   360 _PWMCON1	=	0x00df
                           0000E0   361 _ACC	=	0x00e0
                           0000E1   362 _ADCCON1	=	0x00e1
                           0000E2   363 _ADCCON2	=	0x00e2
                           0000E3   364 _ADCDLY	=	0x00e3
                           0000E4   365 _C0L	=	0x00e4
                           0000E5   366 _C0H	=	0x00e5
                           0000E6   367 _C1L	=	0x00e6
                           0000E7   368 _C1H	=	0x00e7
                           0000E8   369 _ADCCON0	=	0x00e8
                           0000E9   370 _PICON	=	0x00e9
                           0000EA   371 _PINEN	=	0x00ea
                           0000EB   372 _PIPEN	=	0x00eb
                           0000EC   373 _PIF	=	0x00ec
                           0000ED   374 _C2L	=	0x00ed
                           0000EE   375 _C2H	=	0x00ee
                           0000EF   376 _EIP	=	0x00ef
                           0000F0   377 _B	=	0x00f0
                           0000F1   378 _CAPCON3	=	0x00f1
                           0000F2   379 _CAPCON4	=	0x00f2
                           0000F3   380 _SPCR	=	0x00f3
                           0000F3   381 _SPCR2	=	0x00f3
                           0000F4   382 _SPSR	=	0x00f4
                           0000F5   383 _SPDR	=	0x00f5
                           0000F6   384 _AINDIDS	=	0x00f6
                           0000F7   385 _EIPH	=	0x00f7
                           0000F8   386 _SCON_1	=	0x00f8
                           0000F9   387 _PDTEN	=	0x00f9
                           0000FA   388 _PDTCNT	=	0x00fa
                           0000FB   389 _PMEN	=	0x00fb
                           0000FC   390 _PMD	=	0x00fc
                           0000FE   391 _EIP1	=	0x00fe
                           0000FF   392 _EIPH1	=	0x00ff
                                    393 ;--------------------------------------------------------
                                    394 ; special function bits
                                    395 ;--------------------------------------------------------
                                    396 	.area RSEG    (ABS,DATA)
      000000                        397 	.org 0x0000
                           0000FF   398 _SM0_1	=	0x00ff
                           0000FF   399 _FE_1	=	0x00ff
                           0000FE   400 _SM1_1	=	0x00fe
                           0000FD   401 _SM2_1	=	0x00fd
                           0000FC   402 _REN_1	=	0x00fc
                           0000FB   403 _TB8_1	=	0x00fb
                           0000FA   404 _RB8_1	=	0x00fa
                           0000F9   405 _TI_1	=	0x00f9
                           0000F8   406 _RI_1	=	0x00f8
                           0000EF   407 _ADCF	=	0x00ef
                           0000EE   408 _ADCS	=	0x00ee
                           0000ED   409 _ETGSEL1	=	0x00ed
                           0000EC   410 _ETGSEL0	=	0x00ec
                           0000EB   411 _ADCHS3	=	0x00eb
                           0000EA   412 _ADCHS2	=	0x00ea
                           0000E9   413 _ADCHS1	=	0x00e9
                           0000E8   414 _ADCHS0	=	0x00e8
                           0000DF   415 _PWMRUN	=	0x00df
                           0000DE   416 _LOAD	=	0x00de
                           0000DD   417 _PWMF	=	0x00dd
                           0000DC   418 _CLRPWM	=	0x00dc
                           0000D7   419 _CY	=	0x00d7
                           0000D6   420 _AC	=	0x00d6
                           0000D5   421 _F0	=	0x00d5
                           0000D4   422 _RS1	=	0x00d4
                           0000D3   423 _RS0	=	0x00d3
                           0000D2   424 _OV	=	0x00d2
                           0000D0   425 _P	=	0x00d0
                           0000CF   426 _TF2	=	0x00cf
                           0000CA   427 _TR2	=	0x00ca
                           0000C8   428 _CM_RL2	=	0x00c8
                           0000C6   429 _I2CEN	=	0x00c6
                           0000C5   430 _STA	=	0x00c5
                           0000C4   431 _STO	=	0x00c4
                           0000C3   432 _SI	=	0x00c3
                           0000C2   433 _AA	=	0x00c2
                           0000C0   434 _I2CPX	=	0x00c0
                           0000BE   435 _PADC	=	0x00be
                           0000BD   436 _PBOD	=	0x00bd
                           0000BC   437 _PS	=	0x00bc
                           0000BB   438 _PT1	=	0x00bb
                           0000BA   439 _PX1	=	0x00ba
                           0000B9   440 _PT0	=	0x00b9
                           0000B8   441 _PX0	=	0x00b8
                           0000B0   442 _P30	=	0x00b0
                           0000AF   443 _EA	=	0x00af
                           0000AE   444 _EADC	=	0x00ae
                           0000AD   445 _EBOD	=	0x00ad
                           0000AC   446 _ES	=	0x00ac
                           0000AB   447 _ET1	=	0x00ab
                           0000AA   448 _EX1	=	0x00aa
                           0000A9   449 _ET0	=	0x00a9
                           0000A8   450 _EX0	=	0x00a8
                           0000A0   451 _P20	=	0x00a0
                           00009F   452 _SM0	=	0x009f
                           00009F   453 _FE	=	0x009f
                           00009E   454 _SM1	=	0x009e
                           00009D   455 _SM2	=	0x009d
                           00009C   456 _REN	=	0x009c
                           00009B   457 _TB8	=	0x009b
                           00009A   458 _RB8	=	0x009a
                           000099   459 _TI	=	0x0099
                           000098   460 _RI	=	0x0098
                           000097   461 _P17	=	0x0097
                           000096   462 _P16	=	0x0096
                           000096   463 _TXD_1	=	0x0096
                           000095   464 _P15	=	0x0095
                           000094   465 _P14	=	0x0094
                           000094   466 _SDA	=	0x0094
                           000093   467 _P13	=	0x0093
                           000093   468 _SCL	=	0x0093
                           000092   469 _P12	=	0x0092
                           000091   470 _P11	=	0x0091
                           000090   471 _P10	=	0x0090
                           00008F   472 _TF1	=	0x008f
                           00008E   473 _TR1	=	0x008e
                           00008D   474 _TF0	=	0x008d
                           00008C   475 _TR0	=	0x008c
                           00008B   476 _IE1	=	0x008b
                           00008A   477 _IT1	=	0x008a
                           000089   478 _IE0	=	0x0089
                           000088   479 _IT0	=	0x0088
                           000087   480 _P07	=	0x0087
                           000087   481 _RXD	=	0x0087
                           000086   482 _P06	=	0x0086
                           000086   483 _TXD	=	0x0086
                           000085   484 _P05	=	0x0085
                           000084   485 _P04	=	0x0084
                           000084   486 _STADC	=	0x0084
                           000083   487 _P03	=	0x0083
                           000082   488 _P02	=	0x0082
                           000082   489 _RXD_1	=	0x0082
                           000081   490 _P01	=	0x0081
                           000081   491 _MISO	=	0x0081
                           000080   492 _P00	=	0x0080
                           000080   493 _MOSI	=	0x0080
                                    494 ;--------------------------------------------------------
                                    495 ; overlayable register banks
                                    496 ;--------------------------------------------------------
                                    497 	.area REG_BANK_0	(REL,OVR,DATA)
      000000                        498 	.ds 8
                                    499 	.area REG_BANK_1	(REL,OVR,DATA)
      000008                        500 	.ds 8
                                    501 ;--------------------------------------------------------
                                    502 ; internal ram data
                                    503 ;--------------------------------------------------------
                                    504 	.area DSEG    (DATA)
      000010                        505 _u8TH0_Tmp::
      000010                        506 	.ds 2
      000012                        507 _u8TL0_Tmp::
      000012                        508 	.ds 2
      000014                        509 _u8TH1_Tmp::
      000014                        510 	.ds 2
      000016                        511 _u8TL1_Tmp::
      000016                        512 	.ds 2
      000018                        513 _cnt::
      000018                        514 	.ds 2
                                    515 ;--------------------------------------------------------
                                    516 ; overlayable items in internal ram 
                                    517 ;--------------------------------------------------------
                                    518 ;--------------------------------------------------------
                                    519 ; Stack segment in internal ram 
                                    520 ;--------------------------------------------------------
                                    521 	.area	SSEG
      00001A                        522 __start__stack:
      00001A                        523 	.ds	1
                                    524 
                                    525 ;--------------------------------------------------------
                                    526 ; indirectly addressable internal ram data
                                    527 ;--------------------------------------------------------
                                    528 	.area ISEG    (DATA)
                                    529 ;--------------------------------------------------------
                                    530 ; absolute internal ram data
                                    531 ;--------------------------------------------------------
                                    532 	.area IABS    (ABS,DATA)
                                    533 	.area IABS    (ABS,DATA)
                                    534 ;--------------------------------------------------------
                                    535 ; bit data
                                    536 ;--------------------------------------------------------
                                    537 	.area BSEG    (BIT)
                                    538 ;--------------------------------------------------------
                                    539 ; paged external ram data
                                    540 ;--------------------------------------------------------
                                    541 	.area PSEG    (PAG,XDATA)
                                    542 ;--------------------------------------------------------
                                    543 ; external ram data
                                    544 ;--------------------------------------------------------
                                    545 	.area XSEG    (XDATA)
                                    546 ;--------------------------------------------------------
                                    547 ; absolute external ram data
                                    548 ;--------------------------------------------------------
                                    549 	.area XABS    (ABS,XDATA)
                                    550 ;--------------------------------------------------------
                                    551 ; external initialized ram data
                                    552 ;--------------------------------------------------------
                                    553 	.area XISEG   (XDATA)
                                    554 	.area HOME    (CODE)
                                    555 	.area GSINIT0 (CODE)
                                    556 	.area GSINIT1 (CODE)
                                    557 	.area GSINIT2 (CODE)
                                    558 	.area GSINIT3 (CODE)
                                    559 	.area GSINIT4 (CODE)
                                    560 	.area GSINIT5 (CODE)
                                    561 	.area GSINIT  (CODE)
                                    562 	.area GSFINAL (CODE)
                                    563 	.area CSEG    (CODE)
                                    564 ;--------------------------------------------------------
                                    565 ; interrupt vector 
                                    566 ;--------------------------------------------------------
                                    567 	.area HOME    (CODE)
      000000                        568 __interrupt_vect:
      000000 02 00 59         [24]  569 	ljmp	__sdcc_gsinit_startup
      000003 32               [24]  570 	reti
      000004                        571 	.ds	7
      00000B 02 00 B5         [24]  572 	ljmp	_Timer0_ISR
      00000E                        573 	.ds	5
      000013 32               [24]  574 	reti
      000014                        575 	.ds	7
      00001B 32               [24]  576 	reti
      00001C                        577 	.ds	7
      000023 32               [24]  578 	reti
      000024                        579 	.ds	7
      00002B 32               [24]  580 	reti
      00002C                        581 	.ds	7
      000033 32               [24]  582 	reti
      000034                        583 	.ds	7
      00003B 32               [24]  584 	reti
      00003C                        585 	.ds	7
      000043 32               [24]  586 	reti
      000044                        587 	.ds	7
      00004B 32               [24]  588 	reti
      00004C                        589 	.ds	7
      000053 02 00 BC         [24]  590 	ljmp	_WDT_ISR
                                    591 ;--------------------------------------------------------
                                    592 ; global & static initialisations
                                    593 ;--------------------------------------------------------
                                    594 	.area HOME    (CODE)
                                    595 	.area GSINIT  (CODE)
                                    596 	.area GSFINAL (CODE)
                                    597 	.area GSINIT  (CODE)
                                    598 	.globl __sdcc_gsinit_startup
                                    599 	.globl __sdcc_program_startup
                                    600 	.globl __start__stack
                                    601 	.globl __mcs51_genXINIT
                                    602 	.globl __mcs51_genXRAMCLEAR
                                    603 	.globl __mcs51_genRAMCLEAR
                                    604 	.area GSFINAL (CODE)
      0000B2 02 00 56         [24]  605 	ljmp	__sdcc_program_startup
                                    606 ;--------------------------------------------------------
                                    607 ; Home
                                    608 ;--------------------------------------------------------
                                    609 	.area HOME    (CODE)
                                    610 	.area HOME    (CODE)
      000056                        611 __sdcc_program_startup:
      000056 02 00 F6         [24]  612 	ljmp	_main
                                    613 ;	return from main will return to caller
                                    614 ;--------------------------------------------------------
                                    615 ; code
                                    616 ;--------------------------------------------------------
                                    617 	.area CSEG    (CODE)
                                    618 ;------------------------------------------------------------
                                    619 ;Allocation info for local variables in function 'Timer0_ISR'
                                    620 ;------------------------------------------------------------
                                    621 ;	blink-wdt.c:18: void Timer0_ISR( void ) __interrupt ( 1	) __using ( 1 )	
                                    622 ;	-----------------------------------------
                                    623 ;	 function Timer0_ISR
                                    624 ;	-----------------------------------------
      0000B5                        625 _Timer0_ISR:
                           00000F   626 	ar7 = 0x0f
                           00000E   627 	ar6 = 0x0e
                           00000D   628 	ar5 = 0x0d
                           00000C   629 	ar4 = 0x0c
                           00000B   630 	ar3 = 0x0b
                           00000A   631 	ar2 = 0x0a
                           000009   632 	ar1 = 0x09
                           000008   633 	ar0 = 0x08
                                    634 ;	blink-wdt.c:24: TH0 = u8TH0_Tmp;
      0000B5 85 10 8C         [24]  635 	mov	_TH0,_u8TH0_Tmp
                                    636 ;	blink-wdt.c:25: TL0 = u8TL0_Tmp;	
      0000B8 85 12 8A         [24]  637 	mov	_TL0,_u8TL0_Tmp
      0000BB 32               [24]  638 	reti
                                    639 ;	eliminated unneeded mov psw,# (no regs used in bank)
                                    640 ;	eliminated unneeded push/pop psw
                                    641 ;	eliminated unneeded push/pop dpl
                                    642 ;	eliminated unneeded push/pop dph
                                    643 ;	eliminated unneeded push/pop b
                                    644 ;	eliminated unneeded push/pop acc
                                    645 ;------------------------------------------------------------
                                    646 ;Allocation info for local variables in function 'WDT_ISR'
                                    647 ;------------------------------------------------------------
                                    648 ;	blink-wdt.c:29: void WDT_ISR( void ) __interrupt ( 10 ) __using ( 1 )	
                                    649 ;	-----------------------------------------
                                    650 ;	 function WDT_ISR
                                    651 ;	-----------------------------------------
      0000BC                        652 _WDT_ISR:
                                    653 ;	blink-wdt.c:32: EA	 = 0;
      0000BC C2 AF            [12]  654 	clr	_EA
                                    655 ;	blink-wdt.c:34: TA	 = 0xAA;
      0000BE 75 C7 AA         [24]  656 	mov	_TA,#0xaa
                                    657 ;	blink-wdt.c:35: TA	 = 0x55;
      0000C1 75 C7 55         [24]  658 	mov	_TA,#0x55
                                    659 ;	blink-wdt.c:36: WDCON	 = 0xD9;				// WDT RUN, Clear WDT Counter, Clear WDT Flag, 
      0000C4 75 AA D9         [24]  660 	mov	_WDCON,#0xd9
                                    661 ;	blink-wdt.c:40: EA	 = 1;
      0000C7 D2 AF            [12]  662 	setb	_EA
      0000C9 32               [24]  663 	reti
                                    664 ;	eliminated unneeded mov psw,# (no regs used in bank)
                                    665 ;	eliminated unneeded push/pop psw
                                    666 ;	eliminated unneeded push/pop dpl
                                    667 ;	eliminated unneeded push/pop dph
                                    668 ;	eliminated unneeded push/pop b
                                    669 ;	eliminated unneeded push/pop acc
                                    670 ;------------------------------------------------------------
                                    671 ;Allocation info for local variables in function 'setup'
                                    672 ;------------------------------------------------------------
                                    673 ;	blink-wdt.c:44: void setup(void)
                                    674 ;	-----------------------------------------
                                    675 ;	 function setup
                                    676 ;	-----------------------------------------
      0000CA                        677 _setup:
                           000007   678 	ar7 = 0x07
                           000006   679 	ar6 = 0x06
                           000005   680 	ar5 = 0x05
                           000004   681 	ar4 = 0x04
                           000003   682 	ar3 = 0x03
                           000002   683 	ar2 = 0x02
                           000001   684 	ar1 = 0x01
                           000000   685 	ar0 = 0x00
                                    686 ;	blink-wdt.c:46: P1M1	 &= ~0x20;
      0000CA 53 B3 DF         [24]  687 	anl	_P1M1,#0xdf
                                    688 ;	blink-wdt.c:47: P1M2	 |=  0x20;
      0000CD 43 B4 20         [24]  689 	orl	_P1M2,#0x20
                                    690 ;	blink-wdt.c:48: P1	  =  0x00;
      0000D0 75 90 00         [24]  691 	mov	_P1,#0x00
                                    692 ;	blink-wdt.c:50: u8TH0_Tmp = (65536-TH0_INIT) / 256;
      0000D3 75 10 83         [24]  693 	mov	_u8TH0_Tmp,#0x83
                                    694 ;	blink-wdt.c:51: u8TL0_Tmp = (65536-TL0_INIT) % 256;	
      0000D6 E4               [12]  695 	clr	a
      0000D7 F5 11            [12]  696 	mov	(_u8TH0_Tmp + 1),a
      0000D9 F5 12            [12]  697 	mov	_u8TL0_Tmp,a
      0000DB F5 13            [12]  698 	mov	(_u8TL0_Tmp + 1),a
                                    699 ;	blink-wdt.c:53: u8TH1_Tmp = (65536-TH1_INIT) / 256;
      0000DD 75 14 D8         [24]  700 	mov	_u8TH1_Tmp,#0xd8
                                    701 ;	1-genFromRTrack replaced	mov	(_u8TH1_Tmp + 1),#0x00
      0000E0 F5 15            [12]  702 	mov	(_u8TH1_Tmp + 1),a
                                    703 ;	blink-wdt.c:54: u8TL1_Tmp = (65536-TL1_INIT) % 256;
      0000E2 75 16 F0         [24]  704 	mov	_u8TL1_Tmp,#0xf0
                                    705 ;	1-genFromRTrack replaced	mov	(_u8TL1_Tmp + 1),#0x00
      0000E5 F5 17            [12]  706 	mov	(_u8TL1_Tmp + 1),a
                                    707 ;	blink-wdt.c:62: TA	= 0xAA;					// WDCON is protected
      0000E7 75 C7 AA         [24]  708 	mov	_TA,#0xaa
                                    709 ;	blink-wdt.c:63: TA	= 0x55;
      0000EA 75 C7 55         [24]  710 	mov	_TA,#0x55
                                    711 ;	blink-wdt.c:64: WDCON	= 0xD9;					// WDT RUN, Clear WDT Counter, Clear WDT Flag, 
      0000ED 75 AA D9         [24]  712 	mov	_WDCON,#0xd9
                                    713 ;	blink-wdt.c:66: EIE	= 0x10;					// Enable WDT Interrupt
      0000F0 75 9B 10         [24]  714 	mov	_EIE,#0x10
                                    715 ;	blink-wdt.c:67: EA	= 1;					// Enable global interrupt
      0000F3 D2 AF            [12]  716 	setb	_EA
      0000F5 22               [24]  717 	ret
                                    718 ;------------------------------------------------------------
                                    719 ;Allocation info for local variables in function 'main'
                                    720 ;------------------------------------------------------------
                                    721 ;	blink-wdt.c:71: void main(void)
                                    722 ;	-----------------------------------------
                                    723 ;	 function main
                                    724 ;	-----------------------------------------
      0000F6                        725 _main:
                                    726 ;	blink-wdt.c:73: cnt = 0;
      0000F6 E4               [12]  727 	clr	a
      0000F7 F5 18            [12]  728 	mov	_cnt,a
      0000F9 F5 19            [12]  729 	mov	(_cnt + 1),a
                                    730 ;	blink-wdt.c:75: setup();
      0000FB 12 00 CA         [24]  731 	lcall	_setup
                                    732 ;	blink-wdt.c:77: while(1)
      0000FE                        733 00107$:
                                    734 ;	blink-wdt.c:81: PCON = PCON | 0x01;
      0000FE 43 87 01         [24]  735 	orl	_PCON,#0x01
                                    736 ;	blink-wdt.c:88: if( ++cnt >= 19 )
      000101 05 18            [12]  737 	inc	_cnt
      000103 E4               [12]  738 	clr	a
      000104 B5 18 02         [24]  739 	cjne	a,_cnt,00120$
      000107 05 19            [12]  740 	inc	(_cnt + 1)
      000109                        741 00120$:
      000109 C3               [12]  742 	clr	c
      00010A E5 18            [12]  743 	mov	a,_cnt
      00010C 94 13            [12]  744 	subb	a,#0x13
      00010E E5 19            [12]  745 	mov	a,(_cnt + 1)
      000110 94 00            [12]  746 	subb	a,#0x00
      000112 40 EA            [24]  747 	jc	00107$
                                    748 ;	blink-wdt.c:90: cnt = 0;
      000114 E4               [12]  749 	clr	a
      000115 F5 18            [12]  750 	mov	_cnt,a
      000117 F5 19            [12]  751 	mov	(_cnt + 1),a
                                    752 ;	blink-wdt.c:94: if( P1 & 0x20 )
      000119 E5 90            [12]  753 	mov	a,_P1
      00011B 30 E5 05         [24]  754 	jnb	acc.5,00102$
                                    755 ;	blink-wdt.c:96: P1 = P1 & ~0x20;
      00011E 53 90 DF         [24]  756 	anl	_P1,#0xdf
      000121 80 DB            [24]  757 	sjmp	00107$
      000123                        758 00102$:
                                    759 ;	blink-wdt.c:100: P1 = P1 |  0x20;
      000123 43 90 20         [24]  760 	orl	_P1,#0x20
      000126 80 D6            [24]  761 	sjmp	00107$
                                    762 	.area CSEG    (CODE)
                                    763 	.area CONST   (CODE)
                                    764 	.area XINIT   (CODE)
                                    765 	.area CABS    (ABS,CODE)
