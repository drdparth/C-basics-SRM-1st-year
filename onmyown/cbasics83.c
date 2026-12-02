#include <stdio.h>
#include <string.h>

int main(){
    char str[100] ;
    int i , length , temp;

    printf("Enter the string:");
    scanf("%s" , str);

    length = strlen(str);

    for(i = 0 ; i < length ; i++){
        if(str[i] >= 'a' && str[i] <= 'z'){
            str[i] = str[i] - 32 ;
        }
        else if(str[i] >= 'A' && str[i] <= 'Z'){
            str[i] = str[i] + 32
        }
    }

    for(i = 0 ; i < length/2 ; i++ ){
        temp = str[i] ;
        str[i] = str[length - 1 - i] ;
        str[length - 1 -i] = temp ;
    } 

    printf("The new string is %s" , str);

    return 0 ;
}