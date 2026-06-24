#include<stdio.h>
int main(){
    int x;
    printf("Please enter a positive integer ");
    scanf("%d",&x);
    if (x%2 == 1)
    {
        /* code */
        x -= 1;
        for ( int i=2; i <=x; i += 2)
        {
            /* code */
            printf(" %d ",i);
        }
        
    }
    else{
        for (size_t i = 2; i <= x; i += 2)
        {
            /* code */
            printf(" %d ",i);
        }
        
    }
    
}