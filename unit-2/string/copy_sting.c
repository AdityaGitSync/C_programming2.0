#include<stdio.h>
int main(){
    char str1[50],str2[50],i;
    printf("enter a string: ");
    scanf("%[^\n]s",str1);

    //length of string is calculated by iterating through the string until we find null character and incrementing length variable by 1 in each iteration
    int length = 0;
    for(i=0;str1[i]!='\0';i++){
        length++;
    }
    printf("length of string is: %d\n",length);
    //logic for copying string is to iterate through the string until we find null character and copy each character of str1 to str2 in each iteration and add null character at the end of str2
    for(i=0;str1[i]!='\0';i++){
        str2[i]=str1[i];
    }
    str2[i]='\0'; // Adding null character at the end of str2
    printf("copied string is: %s",str2);
    return 0;
}