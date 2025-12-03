#include<stdio.h>
#include<stdlib.h>

struct Student{
char name[25];
int marks;
};

int main(){
int n;
printf("how many students: ");
scanf("%d",&n);
struct Student *list=(struct Student*)malloc(n*sizeof(struct Student));
for(int i=0;i<n;i++){
printf("enter name: ");
scanf("%s",list[i].name);
printf("enter marks: ");
scanf("%d",&list[i].marks);
}
printf("\nstudents scoring more than 75:\n");
for(int i=0;i<n;i++){
if(list[i].marks>75){
printf("name:%s marks:%d\n",list[i].name,list[i].marks);
}
}
free(list);
return 0;
}