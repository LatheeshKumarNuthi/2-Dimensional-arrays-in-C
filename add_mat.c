#include<stdio.h>
int main()
{
    int r1,c1,r2,c2;
    printf("Enter the rows and columns of matrix a:");
    scanf("%d%d", &r1,&c1);
    int a[r1][c1];
    printf("Enter the elements of matrix a:\n");
    for(int i=0;i<r1;i++){
        for(int j=0;j<c1;j++){
            scanf("%d",&a[i][j]);
        }
    }
    printf("Enter the rows and columns of matrix b:");
    scanf("%d%d", &r2,&c2);
    int b[r2][c2];
    printf("Enter the elements of matrix b:\n");
    for(int i=0;i<r2;i++){
        for(int j=0;j<c2;j++){
            scanf("%d",&b[i][j]);
        }
    }
    int d[r1][c1];
    if(r1==c1&&r2==c2){
        for(int i=0;i<r1;i++){
            for(int j=0;j<c1;j++){
                d[i][j] = a[i][j]+b[i][j];   
            }
        }
    }else{
        printf("Matrix addition is not possible");
    }
    printf("The elements of matrix d:\n");
    for(int i=0;i<r1;i++){
        for(int j=0;j<c1;j++){
            printf("%d\t",d[i][j]);
        }
        printf("\n");
    }
} 