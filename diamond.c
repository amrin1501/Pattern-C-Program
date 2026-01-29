#include<stdio.h>
int main(){
    int n;
    printf("Enter the no. of rows: ");
    scanf("%d",&n);
    int nstr = 1;
    int nsp = n/2;
    int ml = (n/2) + 1;
    //pattern printing
    for(int i = 1; i <= n ; i++){ //rows
        for(int k = 1 ; k <= nsp ; k++){ // spaces
            printf(" ");
        }
        for(int j = 1; j <= nstr; j++){ //stars
            printf("*");
        }
        if(i<ml){
            nsp--;
            nstr+=2;
        }
        else{
            nsp++;
            nstr-=2;
        }
        printf("\n");
    }
    return 0;
}