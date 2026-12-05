
void delay_ms(unsigned int ms)
{
unsigned int i;
for(;ms>0;ms--)
for(i=12000;i>0;i--);
}
void servomotor(void)
{
PINSEL1=1<<10;
PWMMR0=300000-1;
PWMMR5=150000;
PWMMCR=0X02;
PWMPCR=1<<13;
PWMTCR=0X09;
while(1)
{
PWMMR5=15000-1;
PWMLER=1<<5;
delay_ms(5000);

PWMMR5=30000-1;
PWMLER=1<<5;
delay_ms(5000);
}
}
