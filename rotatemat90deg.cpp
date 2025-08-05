// rotate matrix 90 degree clockwise
#include<stdio.h>
int main(){
    int mat[3][3]={
        {1,2,3},
        {4,5,6},
        {7,8,9}
    };
    for(int j=0;j<3;j++){
        for(int i=2;i>=0;i--){
            printf("%d\t",mat[i][j]);
        }
        printf("\n");
    }
    return 0;
}
