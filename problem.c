#include<stdio.h>
#include<string.h>
// int main(){
//     char str[]="Hello";
//     int a=strlen(str);
//     printf("%d ",a);
// }
   // int main(){
//     char src[100]="Hello";
//     char dest[20]="World";
//     strcat(dest,src);
//     printf("%s",dest);
// }

int main(){
    char s[20];
    gets(20);
    int animals[20];
    for (int i=0;i<=5;i++){
        if( strcmp(s,animals[i])==0){
            printf("Found at the index %d", i);
            return 0;
        }
    }
}