#include<stdio.h>
#include<stdlib.h>
int main(){
char *p;

char s1[50];
char s2[50];
printf("enter string 1: ");
fgets(s1,sizeof(s1),stdin);
printf("enter string 2: ");
fgets(s2,sizeof(s2),stdin);
s1[strcspn(s1, "\n")] = '\0';
s2[strcspn(s2, "\n")] = '\0';
int l1,l2;
l1=strlen(s1);
l2=strlen(s2);
p=(char*)malloc(l1+l2+1);
strcpy(p,s1);
strcat(p,s2);
printf("%s",p);
free(p);




    return 0;
}