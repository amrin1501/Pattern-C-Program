#include<stdio.h>
int main(){
    int n;
    printf("Enter the no. of rows: ");
    scanf("%d",&n);
    int m;
    printf("Enter the no. of cloumns: ");
    scanf("%d",&m);
    //pattern printing
    for(int i = 1 ; i <= n ; i++){ //outer loop
        for(int j = 1 ; j <= m ; j++){ //inner loop
            printf("*");
        }
        printf("\n");
    }
    return 0;
}