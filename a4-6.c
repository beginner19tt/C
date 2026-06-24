#include<stdio.h>
int main(){
    int x,y,max,min;
    printf("Please enter two integers\n");
    printf("Integer A ");
    scanf("%d",&x);
    printf("Integer B ");
    scanf("%d",&y);
    if (x>y)
    {
        /* code */
        max = x;
        min = y;
    }
    else{
        max = y;
        min = x;
    }
    if (max % 2 == 1)
    {
        /* code */
        max -= 1;
    }
    if (min % 2 == 1)
    {
        /* code */
        min += 1; 
    }
    for ( min; min <= max; min += 2)
    {
        /* code */
        printf(" %d ",min);
    }
    return 0;
}