#include <stdio.h>
int main(){
    int month;
    printf("What month is it?");
    scanf("%d",&month);
    switch (month)
    {
    case 3 ... 5 :
        /* code */
        printf("%d  is Spring.",month);
        break;
    case 6 ... 8 :
        printf("%d  is Summer.",month);
        break;
    case 9 ... 11:
        printf("%d  is autumn.",month);
        break;
    case 12:
        printf("%d  is Winter.",month);
        break;
    case 1 ... 2:
        printf("%d  is Winter.",month);
    default:
        break;
    }
    return 0;
}