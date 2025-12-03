#include<stdio.h>

int sumdigits(int n){
if(n==0)return 0;
return n%10+sumdigits(n/10);
}

int digitalroot(int n){
if(n<10)return n;
int sum=sumdigits(n);
return digitalroot(sum);
}

int main(){
int num;
printf("enter a number: ");
scanf("%d",&num);
int result=digitalroot(num);
printf("digital root of %d is %d\n",num,result);
return 0;
}