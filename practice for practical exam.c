#include<stdio.h>
int main(){
      float basicsalary,hra,da,grosssalary,incometax,netsalary;
      printf("Enter the salary:");
      scanf("%d",&basicsalary);
      hra=0.20*basicsalary;
      da=0.10*basicsalary;
      grosssalary=basicsalary=hra+da;
      incometax=grosssalary-incometax;
      
      printf("*****SALARY DETAILS*****");
      printf("basic salary:%2f\n",basicsalary);
      printf("hra:%2f\n",hra);
      printf("da:%2f\n",da);
      printf("grosssalary:%2f\n",grosssalary);
      printf("incometax:%2f",incometax);
      return 0;
}
