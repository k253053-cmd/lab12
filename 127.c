#include<stdio.h>

int mystrlen(char s[]){
int i=0;
while(s[i]!='\0')i++;
return i;
}

char tolower(char c){
if(c>='A'&&c<='Z')return c+32;
return c;
}

int ispalindrome(char s[],int start,int end){
if(start>=end)return 1;
if(tolower(s[start])!=tolower(s[end]))return 0;
return ispalindrome(s,start+1,end-1);
}

int main(){
char str[100];
printf("enter a string: ");
scanf("%s",str);
int len=mystrlen(str);
int result=ispalindrome(str,0,len-1);
if(result==1)printf("%s is a palindrome\n",str);
else printf("%s is not a palindrome\n",str);
return 0;
}