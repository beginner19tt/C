#include <stdio.h>

int main(void){
    int n = 10; //nに適当な初期値を与えておきます
    printf("1.sizeof 1    :%d\n",(int)sizeof 1);
    printf("2.sizeof+1    :%d\n",(int)sizeof+1);
    printf("3.sizeof-1    :%d\n",(int)sizeof-1);
    printf("4.sizeof(unsigned)-1    :%d\n",(int)(sizeof(unsigned)-1));
    printf("5.sizeof(double)-1    :%d\n",(int)(sizeof(double)-1));
    printf("6.sizeof((double)-1)    :%d\n",(int)sizeof((double)-1));
    printf("7.sizeof n+2    :%d\n",(int)sizeof n+2);
    printf("8.sizeof (n+2)    :%d\n",(int)sizeof (n+2));
    printf("9.sizeof (n+2.0)    :%d\n",(int)sizeof (n+2.0));
    return 0;
}
int int_bits(void){
    return count_bits(-0U);
}
void printf_bits(unsigned x){
    for(int i = int_bits() -1; i >=0;i--){
        putchar(((x >> 1) & 1U) ?'1' : '0');
    }   
}
int main(void){
    unsigned a,b;
    printf('非負の整数を二つ入力せよ。\n');
    printf("a : ");    scanf("%u",&a);
    printf("b : ");    scanf("%u",&b);
    putchar('\n');
    
}