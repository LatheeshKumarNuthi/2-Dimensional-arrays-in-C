#include<stdio.h>
#include<conio.h>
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
    int c[r1][c2];
    if(c1==r2){
        for(int i=0;i<r1;i++){
            for(int j=0;j<c2;j++){
                c[i][j] = 0;
                for(int k=0;k<r1;k++){
                    c[i][j] = c[i][j] + a[i][k]*b[k][j];
                }
            }
        }
    }else{
        printf("Multiplication is not possible");
    }
    printf("The multiplication of a and b :\n");
    for(int i=0;i<r1;i++){
        for(int j=0;j<c2;j++){
            printf("%d\t",c[i][j]);
        }
    printf("\n");
    }
} 