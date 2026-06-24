#include<stdio.h>
int main(){
    char str[50];
    int i;
    int length = 0;
    printf("enter a string: ");
    scanf("%s",str);
    //logic for length of string without using built in function is to iterate through the string until we find null character and increment length variable by 1 in each iteration
    for(int i=0;str[i]!='\0';i++){
        length++;
    }
    printf("length of string is: %d",length);
    //reverse order of string is to iterate through the string from the end and copy each character to a new string
    for(i=0;str[i]!='\0';i++){
        str[length-1-i]=str[i];
    }
    str[length]='\0'; // Adding null character at the end of string
    printf("reversed string is: %s",str);
    return 0;   
}