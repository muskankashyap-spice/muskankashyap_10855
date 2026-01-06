/*#include<stdio.h>
int main(){
    int x,y;
    printf("enter the number");
    scanf("%d%d",&x,&y);
    int prod=x*y*x;
    printf("%d",prod);
    return 0;
}
#include<stdio.h>
int main (){
    int a, b; //swap them
    printf("Enter the number");
    scanf("%d%d",&a,&b);
    int temp =a;
    a=b;
    b=temp;
    printf("%d\n%d",a,b);
    return 0;
}
#include<stdio.h>
int main(){
    int x;
    scanf("%d",&x);
    switch(x){
        case 1:
        printf("one\n");
        case 2:
        printf("two\n");
        case 3:
        printf("three\n");
        default:
        printf("default");
        break;
    }
    return 0 ;
}
#include<stdio.h>
int main()
{
    int a=7,b=5;
    switch(a=(a%b)){
        case 1:
        a=a-b;
        case 2:
        a=a+b;
        case 3:
        a=a/b;
        case 4:
        a=a*b;
        default:
        a=a;
    }
    printf("%d",a);
    
    return 0 ;
}
#include<stdio.h>
int main(){
    printf("******DIWALI\tFIREWORKS******\n");
    printf("Item\tPrice:\t\t<P> rupees\n");
    printf("Quantity:\t\t<N>");
    printf("\t\t<D>%);
        pri
}
#include <stdio.h>
int main(){
    int a;
    printf("enter a");
    scanf("%d",&a);
    printf("Item price:\t%d rupees",a);
    printf("\a");
    return 0;
}*/
#include <stdio.h>
int main (){
    int P,N;
    float D;
    float total,Discount_percentage,total_after_discount ;
    printf("enter the price per packet\n");
    printf("enter the no. of packet\n");
    printf("enter discount percentage\n ");
    scanf("%d%d%d",&P,&N,&D);
    total =P*N;
    Discount_percentage=(D/100)*total;
    total_after_discount=total- Discount_percentage;
    printf("*******DIWALI FIREWORK*******\n\n");
    printf("Item price:\t\t%drupees\n",P);
    printf("Quantity:\t%d\n",N);
    printf("Discount:\t%0.2f\n",D);
    printf("Total:\t\t\t%0.2f\n",total_after_discount);
    printf("\a");
    return 0;

}
