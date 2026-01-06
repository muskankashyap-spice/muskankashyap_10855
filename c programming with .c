#include <stdio.h>
int main (){
    printf("hello world");
    return 0;
}
#include <stdio.h>
int main(){
    int x,b;
    printf("enter the number");
    scanf("%d",& x,b);
    int temp=x;
    x=b;
    b=temp;
    printf("%d",x,b);
    return 0 ;
}