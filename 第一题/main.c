#include <REGX52.H>
#include <intrins.h>
void Delay(int xms)		//@11.0592MHz
{
	while(xms)
	{
		unsigned char i, j;

		_nop_();
		i = 2;
		j = 199;
		do
		{
			while (--j);
		} while (--i);
		xms--;
	}
}

int main(void)
{
	while(1)
	{
		P2 = 0xE7;  //1110 0111
		if(P3_0==0)
		{
			Delay(20);
		  while(P3_0==0);
			Delay(20);
			while(P3_0==1)
			{
				P2 = 0xE7;
			}
		}
		Delay(500);
		P2 = 0xDB;	//1101 1011
		if(P3_0==0)
		{
			Delay(20);
		  while(P3_0==0);
			Delay(20);
			while(P3_0==1)
			{
				P2 = 0xDB;
			}
		}
			
		Delay(500);
		P2 = 0xBD;	//1011 1101
		if(P3_0==0)
		{
			Delay(20);
		  while(P3_0==0);
			Delay(20);
			while(P3_0==1)
			{
				P2 = 0xBD;
			}
		}
				
		Delay(500);
		P2 = 0x7E;	//0111 1110
		if(P3_0==0)
		{
			Delay(20);
		  while(P3_0==0);
			Delay(20);
			while(P3_0==1)
			{
				P2 = 0x7E;
			}
		}
	
		Delay(500);
	}
}
  

			
			
			
			
			
			
			