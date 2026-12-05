#include<LPC21xx.h>
#include"delay.h"
#define LCD_D 0Xff<<0
#define RS 1<<8
#define E 1<<9

void LCD_INIT(void);
void LCD_COMMAND(unsigned char);
void LCD_DATA(unsigned char);
void LCD_STR(unsigned char*);
void LCD_INIT(void)
{
PINSEL0=0;
IODIR0=LCD_D|RS|E;
LCD_COMMAND(0X01);
LCD_COMMAND(0X02);
LCD_COMMAND(0X0C);
LCD_COMMAND(0X38);

}

void LCD_COMMAND(unsigned char cmd)
{
IOCLR0=LCD_D;
IOSET0=cmd;
IOCLR0=RS;
IOSET0=E;
delay_millisecond(2);
IOCLR0=E;
}

void LCD_DATA(unsigned char d)
{
IOCLR0=LCD_D;
IOSET0=d;
IOSET0=RS;
IOSET0=E;
delay_millisecond(2);
IOCLR0=E;
}

void LCD_STR(unsigned char*s)
{
while(*s)
{
LCD_DATA(*s++);
}
}

void LCD_INTEGER(int n)
{
unsigned char arr[5];
signed char i=0;
if(n==0)
LCD_DATA('0');
else
{
if(n<0)
{
LCD_DATA('-');
n=-n;
}
while(n>0)
{
arr[i++]=n%10;
n=n/10;
}
for(--i;i>=0;i--)
LCD_DATA(arr[i]+48);
}
}

 void LCD_RSTR(unsigned char*s,unsigned char a)
 {
 while(*s)
 {
 LCD_DATA(*s++);
 a++;
 if(a==0x90)
 LCD_COMMAND(0X80);
 }
 }
 
