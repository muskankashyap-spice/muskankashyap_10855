#include<stdio.h>
int main(){
    int a= 5;
    int b=2;
    printf("%d",a+b);
    int m=4;
    int n=3;
    printf("%d",m+n);
    return 0;
}

// addition in function 
int add (int a, int b){
        return a+b;
}
int main(){
    int x= add(2,3);
    printf("%d",x);
}

// multiply in function
int pro (int a, int b){
        return a*b;
}
int main(){
    int x= pro(2,3);
    printf("%d",x);
}

//special case 

 int pro(int ,int ); // function prototype 
int main()
{
    int x= pro(2,3);// function calling 
    printf("%d",x);
}
int pro (int a, int b){
        return a*b;
}// function declaration 


// name execution 
 
 void name (){
    printf("Muskan!/n");
 }
 int main()
 {
    name();
    name();
    name();
    name();
 }

// greater smaller

void greater( int a,int b){
    int c=a>b?a:b;
    printf("%d\n",c);
}
int main()
{
    greater (2,3);
    greater (10,20);
    greater(11,25);
}


 /// void function   
void name/*user defined function*/(){
    /*function*/printf("Muskan\n");
}
 int main(){
    name();
 }

 // name print 
 void name(){
    printf("Muskan\n");
 }
 int main(){
    for(int i=0;i<10;i++){
        name();
    }
 }
// question
 void x(int n){
  for(int i=1;i<=50;i++){
    if(i%4==0)continue;
        printf("%d",i);
    }}
    int main(){
        x(50);
    }
 // no parameter , no return type(void) -ex: name vala
 // with parameter,no return type(void)-ex: sum vala
 //no parameter , with return type-ex: int get(){ return 5;}
 // with parameter , with return type-ex: sum vala
 
 // factorial
 //
void makezero(int n){
n+=10;
printf("%d",n);
return n;}
int main(){
    int n=20;
    makezero(n);
}
// error detection
void plusten(int n){
    n+=10;
}
int main(){
    int n=20;
    plusten(n);
    printf("%d",n);
}
// pointer
int main(){
int a=10;
int *p=&a;
printf("%p",p);
return 0;
}