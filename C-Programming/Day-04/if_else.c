#include<stdio.h>
int main(void){
    int voltage;
    printf("Enter the voltage : ");
    scanf("%d",&voltage);
    if(voltage >= 5){
        printf("Led on\n");
    }
    else{
        printf("Led off\n");
    }
    return 0;
}