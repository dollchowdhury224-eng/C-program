#include<stdio.h>

int main (){
    int x,fact=1;
    printf("Enter a number");
    scanf("%d",&x);

    for(int i=1;i<=x;i++){
        fact=fact*i;
     }
     printf("The factorial of the number:%d",fact);
     return 0;
}