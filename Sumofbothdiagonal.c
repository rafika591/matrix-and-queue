// Sum of both diagonal elements
#include<stdio.h>
int main(){
    int n;
    printf("Enter the size of matrix:");
    scanf("%d",&n);
    int mat[n][n];
    
    printf("Enter the matrix elements:");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            printf("Elements[%d][%d]:",i,j);
            scanf("%d",&mat[i][j]);
        }
    }
    int mainDiaSum=0;
    int revDiaSum=0;
    for(int i=0;i<n;i++){
      mainDiaSum+=mat[i][i];
      revDiaSum+=mat[i][n-i-1];
    }
    int totalSum=mainDiaSum+revDiaSum;
    
    if(n%2==1){
        totalSum-=mat[n/2][n/2];
    }
    printf("The sum is: %d",totalSum);
    return 0;
}
