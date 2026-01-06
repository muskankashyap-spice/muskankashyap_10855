#include<stdio.h>
int main(){
   /* int arr[5]={10,20,30,40,50};
    for(int i=0;i<5;i++){
        printf("%d\n",arr[i]);
    }
    return 0;
}

int arr[3]={10,20,30};
 for(int i= 0;i<3;i++){
    printf("%d\n",arr[i]);
 }
 return 0;

}

int array[]={1,2,3};
int size=sizeof(array)/sizeof(int);
for (int i=0;i<size;i++){
    printf("%d\n",array[i]);
}
    return 0;
}*/

 //int a[5];
// a={1,2,3,4,5}; wrong method to intialize the array {except 4 methods }
/*
int n=3;
int arr[n];
for{int i=0;i<n;i++}{
    scanf("%d\n";arr[n]);
}
return 0;
}

int array[3]={5,4,9};
int gn[3]=array[3];
for(int i=0;i<3;i++){
    gn[i]=array[i];
printf("%d\n",gn[i]);}
return 0;
}

int arr[5]={2,4,6,1,4};
int sum =0;
for(int i=0;i<5;i++){
    sum+=array[i];
}
printf("%d",sum);


int array[5]={2,4,6,1,4};
int pro= 1;
for(int i=0;i<5;i++){
    pro*=array[i];
}
printf("%d",pro);
return 0; }*/

//// maximum number
/*int array[3]={4,6,8};
#include<limits.h>
int max=INT_MIN;
for(int i=0;i<3;i++){
    if(array[i]>max){
    max=array[i];
}
}
printf("%d",max);
return 0;
}*/
/// minimum number
/*int array[3]={4,6,8};
#include<limits.h>
int min=INT_MAX;
for(int i=0;i<3;i++){
    if(array[i]>min){
    min=array[i];
}
}
printf("%d",min);
return 0;
}

int arr[3]={4,6,8};
int avg=0, sum=0;
for(int i=0;i<3;i++){
  sum=arr[i];
}
avg=sum/5;
printf("%d",avg);
return 0;
*/
int arr[4]={2,5,1,6};
int odd=0,even=0;
for(int i=0;i<4;i++){
    if(arr[i]%2==0)
    even++;
else 
    odd++;}
    printf("%d",odd,even);
    return 0;
}

