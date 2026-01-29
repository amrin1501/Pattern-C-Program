#include<stdio.h>
int main(){
    int n;
    printf("Enter the no. of rows: ");
    scanf("%d",&n);
    //pattern printing
    for(int i = 1 ; i <= n ; i++){
        for(int j = 1 ; j <= n+1-i ; j++){
            printf(" ");
        }
        for(int k = 1 ; k <= n ; k++){
            printf("*");
        }
        printf("\n");
    }
    return 0;
}