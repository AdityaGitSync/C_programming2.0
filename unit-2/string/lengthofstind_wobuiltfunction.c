#include<stdio.h>
int main(){
    char str[50];
    int length = 0;
    printf("enter a string: ");
    scanf("%[^\n]s",str);
    //logic for length of string without using built in function is to iterate through the string until we find null character and increment length variable by 1 in each iteration
    for(int i=0;str[i]!='\0';i++){
        length++;
    }
    printf("length of string is: %d",length);
    return 0;
}