#include <stdio.h>


int findSecondLargest(const int *arr, int n, int *result)
{
    if (n<2) {
        return 0;                          //at least two elements are needed to find second largest.
    }
    int largest=*arr;                 //first element is the largest so far
    int second=0;                    //meaningless until haveSecond == 1(we dont have a second element yet)
    int haveSecond=0;
    for (const int *p = arr + 1; p < arr + n; p++) {
        if (*p > largest) {
            second= largest;          
            haveSecond=1;
            largest=*p;
        } else if (*p<largest && (!haveSecond || *p > second)) {
            second= *p;
            haveSecond= 1;
        }//largest remains the largest. Now we have a second tho.
    }
    if (!haveSecond) {
        return 0;       //this simply means all elements turned out to be equal.                
    }
    *result = second;
    return 1;
}

int main(void)
{ int max;
    printf("enter the max number of elements: ");
    scanf("%d",&max);
    int arr[max];
    int n;
    printf("Enter number of elements (1 to %d): ", max);
    if (scanf("%d", &n) != 1 || n < 1 || n > max) {
        printf("Invalid size.\n");
        return 1;
    }
    printf("Enter %d integers: ",n);
    for (int *p=arr; p<arr+n; p++) {
        if (scanf("%d",p) != 1) {
            printf("Invalid input.\n");
            return 1;
        }
    }
    int second;
    if (findSecondLargest(arr, n, &second)) {
        printf("Second largest element = %d\n", second);
    } else {
        printf("No second-largest element (needs at least 2 different values).\n");
    }

    return 0;
}