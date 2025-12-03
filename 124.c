#include<stdio.h>
#include<stdlib.h>

int main(){
int n=5;
int *arr=calloc(n,sizeof(int));
for(int i=0;i<n;i++){
arr[i]=i*2;
}
printf("after calloc: ");
for(int i=0;i<n;i++){
printf("%d ",arr[i]);
}
printf("\n");
free(arr);
arr=malloc(n*sizeof(int));
if(arr==NULL){
printf("memory error\n");
return 1;
}
for(int i=0;i<n;i++){
arr[i]=i+10;
}
printf("after malloc: ");
for(int i=0;i<n;i++){
printf("%d ",arr[i]);
}
printf("\n");
free(arr);



return 0;



}