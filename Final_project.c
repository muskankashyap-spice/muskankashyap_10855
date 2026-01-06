#include<stdio.h>
int main(){
    
    float PA, balance, Rate,interest;
    // PA(principal amount)
    int NY;// NY (no. of years
    scanf("%f",&PA);
    scanf("%f",&Rate);
    scanf("%d",&NY);
    balance= PA;
    for(int i=1;i<=NY;i++){
        interest = balance* Rate/100;
        balance+= interest;
    }
    printf("Final Balance=%.2f",balance);
    return 0;
}