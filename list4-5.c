#include<stdio.h>
int main(){
    int a,b,c,x;
    printf("Please enter a positive integer.\n");
    scanf("%d",&x);
    a = x;
    printf("While loop count \n");
    while (a>0)
    {
        printf("%d",a);
        a--;
    }
    printf("\n");
    printf("for loop count\n");
    for (int b = x; b > 0; b--)
    {
        printf("%d",b);
    }
    printf("\n");
    printf("do-While loop count\n");
    c = x;
    do{
        printf("%d",c);
        c--;
    }while(c>0);
    return 0;   
}