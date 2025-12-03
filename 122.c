#include<stdio.h>
#include<stdlib.h>
int main(){
char *sentence;
sentence=(char*)malloc(100*sizeof(char));
if(sentence==NULL){
printf("memory error\n");
return 1;
}
printf("what string to print in reverse order: ");
fgets(sentence,100,stdin);
int len=0;
while(sentence[len]!='\0')len++;
if(sentence[len-1]=='\n'){
sentence[len-1]='\0';
len--;
}
printf("reverse: ");
for(int i=len-1;i>=0;i--){
printf("%c",sentence[i]);
}
printf("\n");
free(sentence);
return 0;
}