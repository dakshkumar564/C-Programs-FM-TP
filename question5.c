#include<stdio.h>
int main()
{
    int arr[100];
    int n;
    int i, j, k;
    printf("enter the number of elements that are to be stored in the array:");
    scanf("%d",&n);
    if(n<1||n>100)
    {
        printf("please enter a valid number of elements to be added in the array");
        return 1;
    }
    printf("enter the elements of the array:");
    for(i=0;i<n;i++) 
    {
        scanf("%d",&arr[i]);
    }
    
    for (i=0;i<n;i++)
    {
        j=i+1;
        while (j<n)
        {
            if (arr[i]==arr[j])
            {
                //shifting the duplicate element to the extreme right so we can do n--
                for (k=j;k<n-1;k++)
                {
                    arr[k]=arr[k+1];

                }
                n--;
            }
            else
            {
                //check the next element as there is no duplicate element in the given j.
                j++;
            }
        }

    }
    printf("array after removing the duplicates is:");
    for(i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;
}