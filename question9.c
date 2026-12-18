#include <stdio.h>
int main(){
    int n;
    printf("enter the squarematrix needed:\n");
    scanf("%d",&n);
    int m[n][n];
    printf("please enter the elements of the %dX%d matrix\n",n,n);
    //reading the matrix. using two loops cause thats how a matrix works, its aij.
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("element [%d][%d]",i,j);
            scanf("%d",&m[i][j]);

        }
    }
    //now printing the matrix.
    for (int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("%d ",m[i][j]);
        }
    }
    //initialising the totals. it is also to be noted
    //that readings are taken from [0][0]. hence the secdiag condition.
    int total=0;
    int maindiag=0;
    int secdiag=0;
    for(int i=0;i<n;i++){
        for (int j=0;j<n;j++){
            total+=m[i][j];
            if(i==j){
                maindiag+=m[i][j];
            }
            if(i+j==n-1){
                secdiag+=m[i][j];
            }
        }

    }
    printf("sum of all the elements is %d\n",total);
    printf("sum of all the main diagonal elements is %d\n",maindiag);
    printf("sum of all the secondary diagonal elements is %d\n",secdiag);
return 0;

}