/*
Name:Elvis kiprutoh
Reg no:PA106/G/29295/25
Description:c program showing worked hours in a week and hourly wage
*/
#include <stdio.h>

int main()
{
double hours,wage,grosspay,tax,netpay;

printf("Enter hours worked in a week:");
scanf("%lf",&hours);

printf("Enter hourly wage: ");	
scanf("%lf",&wage);

if(hours<=40){
	grosspay=hours*wage;
}
else
{
	grosspay=40*wage+(hours-40)*wage*1.5;
}

if(grosspay<=600){
	tax=grosspay*0.15;
}
else
{
	tax=600*0.15+(grosspay-600)*0.20;
}

netpay=grosspay-tax;

printf("Grosspay: $%.2f\n",grosspay);
printf("Taxes:$%.2f\n",tax);
printf("Netpay:$%.2f\n",netpay);
	return 0;
}