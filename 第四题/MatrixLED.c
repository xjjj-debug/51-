#include <REGX52.H>
#include "delay.h"

sbit RCK=P3^5;
sbit SCK=P3^6;
sbit SER=P3^4;

#define  MATRIX_LED_PORT  P0


void _74HC595_WriteByte(unsigned char Byte)
{
	unsigned char i;
	for(i=0;i<8;i++)
	{
		SER=Byte&(0x80>>i);
		SCK=1;
		SCK=0;
	}
	RCK=1;
	RCK=0;
}

void MatrixLED_ShowColumn(unsigned char Column,Date)
{
	_74HC595_WriteByte(Date);
	MATRIX_LED_PORT=~(0x80>>Column);
	delay(1);
	MATRIX_LED_PORT=0xFF;
}

void MatrixLED_Init()
{
	SCK=0;
	RCK=0;
}