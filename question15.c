#include<stdio.h>
int fibseq(int n){
    if(n==0){
        return 0;
    }
    if(n==1){
        return 1;
    }
    return fibseq(n-1)+fibseq(n-2);
}
int main(){
    int n;
    printf("enter the term you want to find. the nth term:");
    if(scanf("%d",&n)!=1||n<0){
        printf("please enter a valid whole number");
        return 1;
    }
    printf("the Fibonacci term F(%d)=%d\n",n,fibseq(n));
    printf("Fibonacci series:\n");
    for(int i=0;i<=n;i++){
        printf("%d",fibseq(i));
    }
    printf("\n");
     return 0;
}
