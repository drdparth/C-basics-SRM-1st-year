#include <stdio.h>

int sum_recursive(int n){
    if(n == 0){
        return 0;
    }
    return n % 10 + sum_recursive(n / 10);
}
int sum_iletration(int n){
    int sum = 0;

    while(n > 0){
        sum = sum + n % 10 ;
        n = n / 10 ;
    }

    return sum;

}
int main(){
    int n;
    printf("Enter a number:");
    scanf("%d" , &n);

    printf("Recursive: %d" , sum_recursive(n));

    printf("Iteration: %d" , sum_iletration(n));

    return 0;
}