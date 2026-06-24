#include<stdio.h>
int main (){
    char str[50];
    printf("enter a string: ");
    scanf("%[^\n]s",str);
    //logic for reversing string is to iterate through the string from the end and copy each character to a new string
    int length = 0;
    for(int i=0;str[i]!='\0';i++){
        length++;
    }
    printf("length of string is: %d\n",length);
    printf("reversed string is: ");
    for(int i=length-1;i>=0;i--){
        printf("%c",str[i]);
    }
    return 0;
}