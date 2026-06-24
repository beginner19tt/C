#include <stdio.h>
int main(void){
    int a,b;
    printf("Enter two values.\n");
    printf("A:");
    scanf("%d",&a);
    printf("B:");
    scanf("%d",&b);
    if (a < b){
        printf("B is greater than A");
    }
    else if(b < a){
        printf("A is greater than B");
    }
    else{
        printf("The values of A and B are the same.");
    }
    return 0;
}