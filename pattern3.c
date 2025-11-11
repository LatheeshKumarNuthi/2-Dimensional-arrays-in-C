#include<stdio.h>
int main(){
    int r,c;
    printf("Enter the rows and columns of matrix a:");
    scanf("%d%d", &r,&c);
    int a[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if(i==0 || i==r-1 || j==0 || j==c-1){
                a[i][j] = 1;
            }else{
                a[i][j] = 0;
            }
        }
    }
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            printf("%d\t", a[i][j]);
        }
        printf("\n");
    }
} 