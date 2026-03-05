#include <REGX52.H>
#include "delay.h"
#include "uart.h"
unsigned char lenth;	
unsigned char count = 0;		
unsigned char buf[100] = {0};		
unsigned char flag = 1;		

void main()
{
	unsigned char i;
	Uart_Init(); //
	Uart_str("welcomezzu");
	while(1)
	{
		if(!flag)
		{
			flag = 1;
			for(i=0;i<=lenth;i++)
			{
				Uart_send(buf[lenth-i]);
				if(i != lenth)
				Uart_send('@');
			}
		}
		delay(1);
	}
}


void Uart() interrupt 4
{
	if(RI)               //
	{
		if(SBUF == 0x0d)
		{
			lenth = count - 1;
			flag = 0;
			count = 0;
		}
		else if(SBUF != 0x0d)
		{
			flag = 1;
			buf[count++] = SBUF;             //
		}
		RI = 0;                //
	}
}
