#include<stdio.h>
int main(void){
    float vol,res;
    printf("Enter a Voltage (V) :");
    scanf("%f",&vol);
    printf("Enter a Resistance (R) :");
    scanf("%f",&res);
    float cur = vol/res;
    printf("Current (I) : %.3f\n",cur);
    return 0;
}