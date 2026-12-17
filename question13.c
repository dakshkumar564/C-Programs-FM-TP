#include<stdio.h>
int main()
{
    int n, rows, spaces, stars;
    printf("enter the number of rows:");
    if (scanf("%d",&n)!=1||n < 1)
    //for self future reference: basically the reason i ran if (scanf("%d",&n)!=1 was
    //so that it is confirmed that an integer has been taken as input, and not some
    //random string.
    {
        printf("enter a valid whole number");
        return 1;
    }
    for(rows=1;rows<=n;rows++)
    {
        for(spaces=0;spaces<n-rows;spaces++)
        {
            printf(" ");
        }
        for(stars=0;stars<rows;stars++){
            if (stars>0){
                printf(" ");}
        
            printf("*");
        }
        printf("\n");

    }
    return 0;

}
