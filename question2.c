#include <stdio.h>

int main(){
    int hours,sec,mins,rem;
printf("enter the time duration in secs: 6447",sec);
scanf("%d",&sec);
hours=sec/3600;
mins=(sec%3600)/60;
rem=((sec%3600)%60)%60;
printf("the time converted is %d hours %d mins and %d secs",hours,mins,rem);

    return 0;
}