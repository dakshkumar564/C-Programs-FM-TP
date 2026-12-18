#include<stdio.h>

#define n 100
    void swapadjacent(int *arr,int a){
        int *p=arr;
        int *end=arr +a;
        while (p+1<end){
            int temp=*p;
            *p=*(p+1);
            *(p+1)=temp;
            p+=2;//this is to jump to the next pair of values.
        }
    }
    void printarray(const int *arr, int a){
        for( const int *p=arr;p<arr+a;p++){
            printf("%d",*p);
        }
    }
    int main(void){
        int arr[n];
        int a;
        printf("enter the number of elements from 1 to %d\n",n);
        if(scanf("%d",&a)!=1||a<1||a>n){
            printf("enter a valid size");
            return 1;
        }
        printf("enter %d integers\n",a);
        for (int *p=arr;p<arr+a;p++){
            if(scanf("%d",p)!=1){
                printf("invalid");
                return 1;
            }
        }
        printf("original array:\n");
        printarray(arr,a);
        swapadjacent(arr,a);
        printf("\nafter swapping adjacent elements:\n");
        printarray(arr,a);
        return 0;
        


    }
