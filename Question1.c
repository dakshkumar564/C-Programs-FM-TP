#include<stdio.h>
int main()
{int num1, num2,num3, sum;
int i;
int isPrime=1;
    printf("enter the first number:\n");
    scanf("%d", &num1);
    printf("enter the second number:\n");
    scanf("%d", &num2);
    printf("enter the third number:\n");
    scanf("%d", &num3);
    sum = num1 + num2 + num3;
    printf("the sum is: %d\n", sum);
    if (sum%2==0)
    {printf("the sum is even\n");}
    else
    {printf("the sum is odd\n");
    }
    if(sum<=1)
    {printf("the num is neither prime nor composite");}
    else{
        for(i=2;i<sum;i++){
      if(sum%i==0){break ;}}
      if(sum==i)
      { printf("the number is a prime number");
          
      }
    else
    {printf("the number is a composite number");}
    }

    return 0;
}