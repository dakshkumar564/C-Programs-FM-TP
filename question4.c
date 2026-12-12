#include <stdio.h>
int main()
{
    int attempts=0;
    int password=9876;
    int input;
    while(attempts<3)
    {
       
        printf("Enter the password:");
        scanf("%d",&input);
        if(input==password)
        {
            printf("Access granted. Welcome!\n");
            break;
        }
        else
        {
            printf("Access denied\n");
            attempts++;
        }
    }
    return 0;
}
