#include <stdio.h>
int fib_recursion(int n){
    if(n == 0)
        return 0;
    if(n == 1)
        return 1;

    return fib_recursion(n - 1) + fib_recursion(n - 2);

}

int fib_iteration(int n){
    int a = 0 , b = 1 , c , i;

    if(n == 0)
        return 0;
    if(n == 1)
        return 1;

    for(i = 2 ; i <= n ; i++ ){
        c = a + b;
        a = b ;
        b = c ;

    }

    return b;
}

int main(){
    int n;

    printf("Enter n:");
    scanf("%d" , &n);

    printf("Recursion: %d" , fib_recursion(n));

    printf("Iteration: %d" , fib_iteration(n));

    return 0;
    
}