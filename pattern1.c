#include<stdio.h>
int main(){
    int r,c;
    printf("Enter rows:");
    scanf("%d", &r);
    printf("Enter columns:");
    scanf("%d", &c);
    int a[r][c];
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if((i+j)%2==0){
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