#include <stdio.h>
int main(void){
    double x,y;
    // puts("二つの整数を入力してください。");
    // printf("整数x: ");
    // scanf("%d",&x);
    // printf("整数y: ");
    // scanf("%d",&y);

    // printf("x+y=%d",x+y); //和
    // printf("x-y=%d",x-y); //差
    // printf("x*y=%d",x*y); //積
    // printf("x/y=%d",x/y); //商
    // printf("x%%y=%d",x%y); //剰余
    // return 0;
    //2-1
    // printf(" Please input n1 n2\n");
    // printf("n1: ");
    // scanf("%f",&x);
    // printf("n2: ");
    // scanf("%f",&y);
    // printf("n1 is %f%% of n2",(x/y)*100);
    //2-2
    // printf(" Please input n1 n2\n");
    // printf("n1: ");
    // scanf("%d",&x);
    // printf("n2: ");
    // scanf("%d",&y);
    // printf("total %d, multiplication %d",x+y,x*y);
    //2-2a
    // printf(" Please input n1 \n");
    // scanf("%d",&x);
    // printf("under %d top %d", x%100,x/100);
    //2-5a
    // x = 100;
    // y = 9;
    // printf("%04.0f\n",x/y);
    // printf("%06.2f\n",x/y);
    // printf("%-5.1f\n",x/y);
    // 2-6
    printf("Please enter your height ");
    scanf("%lf",&x);
    printf("The standard weight is %.1f",(x-100)*0.9);
}