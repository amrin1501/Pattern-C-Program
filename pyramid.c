#include<stdio.h>
int main(){
    int n;
    printf("Enter the no. of rows: ");
    scanf("%d",&n);
    //pattern printing
    for(int i = 1 ; i <= n ; i++){ // for rows
        for(int k = 1 ; k <= n - i; k++){ // for spaces
            printf(" ");
        }
        for(int j = 1 ; j <= 2 * i - 1 ; j++){ // for stars
            printf("*");
        }
        printf("\n");
    }
    return 0;
}