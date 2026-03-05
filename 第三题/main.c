#include <REGX52.H>
#include "time0.h"
#include "delay.h"
#include "display.h"
#include "indkey.h"
unsigned char Minute,Second;
unsigned char Second1,Second0,Minute0;
sbit Buzzer=P2^5;
unsigned int i,h;

void ConterDisplay()
{
	Minute0=Minute%10;
	Second1=Second/10;
	Second0=Second%10;
	
	display(Minute0,1);
	
	display(16,2);
	
	display(Second0,4);//低位
	display(Second1,3);//高位
	
}
void main()
{
	unsigned value;
	time0Init();
	h=1;
	while(h)
	{
		value=IndKey_scan();
		if(value==1)
		{
			TR0=1;
		}
		if(value==2)
		{
			TR0=0;
		}
		if(value==3)//清零
		{
			Minute=0;
			Second=0;
		}
		//时间逻辑判断
		
		if(Second>=60)
		{
			Minute++;
			Second=0;
			if(Minute>=2)
			{
				for(i=0;i<500;i++)
				{
					Buzzer = !Buzzer;
					delay(1);
				}
				Second =0;
				Minute =0;
				h=0;
				
			}
		}
		ConterDisplay();
		
	}
}
void time0_Routine() interrupt 1//1ms
{
	static unsigned int T0Count;
	TL0 = 0x66;//设置定时初值
	TH0 = 0xFC;//设置定时初值
	T0Count++;//1ms加一次
	if(T0Count >= 1000)
	{
		T0Count=0;
		Second++;
	}
}
