#include <stdio.h>
int main(void){
    int x;
    printf("Please number");
    scanf("%d",&x);
    if (x<0){
        printf("%d",-x);
    }
    else{
        printf("%d",x);
    }
    return 0;
}