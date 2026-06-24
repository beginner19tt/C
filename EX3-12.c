#include <stdio.h>
int main(){
    int n;
    printf("Please Enter Number");
    scanf("%d",&n);
    switch (n % 2)
    {
    case 0:
        /* code */
        printf("That number is even.");
        break;
    case 1:
        printf("That number is odd.");
    default:
        break;
    }
    return 0;
}