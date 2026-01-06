#include<stdio.h>
int main(){
    int i,j=0;
    for( i=0;i<3;i++){
        if(i==1) continue;
        while(1){
            j++;
            if (j==2)break;
            if(j>4){
                j=0; break;
            }
        printf("%d%d",i,j);
        }
    }
    return 0;
}