#include <REGX52.H>
#include "delay.h"

void Uart_Init(void)		//9600bps@11.0592MHz
{
	PCON &= 0x7F;		//
	SCON = 0x50;		//
	TMOD &= 0x0F;		//
	TMOD |= 0x20;		//
	TL1 = 0xFD;			//
	TH1 = 0xFD;			//
	ET1 = 0;			//
	TR1 = 1;			//
	EA = 1;				//
	ES = 1; 			//
}
void Uart_send(unsigned char a)
{
	delay(2);
	SBUF = a;    
	delay(2);	   
	TI = 0;         
}
 

void Uart_str(unsigned char *s)
{
	while(*s != '\0')  //
	{
		Uart_send(*s);
		s++;              //
	}
}
