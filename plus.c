#include<stdio.h>
int main(){
    int n;
    printf("Enter the no. of rows: ");
    scanf("%d",&n);
    int ml = (n/2)+1;
    //pattern printing
    for(int i = 1 ; i <= n ; i++){
        for(int j = 1 ; j <= n ; j++){
            if(i==ml || j==ml) printf("*");
            else printf(" ");
        }
        printf("\n");
    }
    return 0;
}