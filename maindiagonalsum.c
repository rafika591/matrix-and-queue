// Sum of main diagonal of square matrix
#include<stdio.h>
int main(){
    int n;
    printf("Enter the size of square matrix:");
    scanf("%d",&n);
    int mat[n][n];
    
    printf("Enter the elements of matrix:\n");
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
           printf("Element [%d][%d]:",i,j);
           scanf("%d",&mat[i][j]);
        }
    }
    int sum=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(i==j){
                sum+=mat[i][j];
            }
        }   
    }
    printf("%d",sum);
    return 0;
}
