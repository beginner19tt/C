#include <stdio.h>
int main(void){
    int sw;
    printf("Please Enter Number");
    scanf("%d",&sw);
    switch (sw)
    {
    case 1:
        /* code */
        puts("A");
        puts("B");
        break;
    case 2:
        puts("C");
    case 5:
        puts("D"); 
    case 6:

    case 7:
        puts("E");
        break;
    default :
        puts("F");
        break;
    }
    return 0;
}