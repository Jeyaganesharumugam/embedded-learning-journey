#include<stdio.h>
int add(int a,int b){
    return a+b;
}
void greet(void){
    printf("Welcome\n");
}
int main(void){
    greet();
    int result=add(3,4);
    printf("%d\n",result);
}