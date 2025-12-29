#include <stdio.h>
int main (){
    int n,j;
    char ch ='A';
    for (n=1;n<=4;n++){
        for (j=1;j<=n;j++){
            printf("%c ",ch);
            ch++;
        }printf("\n");
    }return 0;
}