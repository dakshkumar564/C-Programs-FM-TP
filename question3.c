#include <stdio.h>

int main(){
int units;
int bill;
printf("enter the units of electricity consumed:");
scanf("%d",&units);
if(units==0){printf("enter valid number. If actually 0 then bill is 0.");}
else if(units<=100)
{bill=5*units;}
else if (units<=300)
{bill=8*(units-100);}
else
{bill=(units-300)*10+(units-(units-300))*8;}
printf("the final is %d",bill);
    return 0;
}