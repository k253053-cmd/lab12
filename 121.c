#include<stdio.h>
#include<stdlib.h>
int main(){
int n;
printf("enter size of array: ");
scanf("%d",&n);
int *p;
p=(int*)malloc(n*sizeof(int));
for(int i=0;i<n;i++){
printf("what is element %d: " ,i+1);
scanf("%d",&p[i]);
}
for(int j=0;j<n;j++){
printf("%d\n",p[j]);
}
free(p);




    return 0;
}