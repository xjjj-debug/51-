#include <REGX52.H>
#include "delay.h"
/*
* @brief  
* @param
* @retval
*/
sbit K1=P3^1;
sbit K2=P3^0;
sbit K3=P3^2;


unsigned char IndKey_scan()
{
 unsigned char value;//变量放函数内才不会被刷新
 if(K1==0){delay(10);while(K1==0);delay(10);if(K1==1) value=1;}
 if(K2==0){delay(10);while(K2==0);delay(10);if(K2==1) value=2;}
 if(K3==0){delay(10);while(K3==0);delay(10);if(K3==1) value=3;}
 return value;
}
