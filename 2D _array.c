#include<stdio.h>
#include<limits.h>
int main(){
  /* int r,c;
    scanf("%d%d",&r,&c);
    int arr[r][c];
    // taking elements from users
    for( int i=0;i<r;i++){
        for(int j=0;i<j;i++){
            scanf("%d",&arr[i][j]);
        }
    }
    // printing 2D

for( int i=0;i<r;i++){
        for(int j=0;i<j;i++){
            printf("%d",arr[i][j]);
        }
    }
    printf("\n");
}*/
    
    int r,c;
    scanf("%d%d",&r,&c);
    int arr[r][c];
    // taking elements from users
    for( int i=0;i<r;i++){
        for(int j=0;i<j;i++){
            scanf("%d",&arr[i][j]);
        }
    }
    // printing 2D

    for( int i=0;i<r;i++){
        for(int j=0;i<j;i++){
            printf("%d",arr[i][j]);
        }
    }
    printf("\n");

// sum ke liye code------

    int sum=0;
    for(int i=0;i<r;i++){
       for(int j=0;j<c;j++){
        sum+=arr[i][j];
    }
}
    printf("%d",sum);
// maximum niklane ke liye----
    int max=INT_MIN;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if(arr[i][j]<max)
            max=arr[i][j];
        }
    }
     //printf("%d",max);

    int min=INT_MAX;
    for(int i=0;i<r;i++){
        for(int j=0;j<c;j++){
            if(arr[i][j]<min)
            min=arr[i][j];
        }
    }
    // printf("%d",min);

     // diagonal sum ko store krne ke liye 
     int diag_sum=0;
     for(int i=0;i<r;i++){
        diag_sum+=arr[i][i];
     }
     printf("%d",diag_sum);
     return 0;
}
   
