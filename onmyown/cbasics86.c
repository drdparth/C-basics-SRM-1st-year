
#include <stdio.h>

long power_iterative(int base, int exp)
{
    long result = 1;
    int i;

    for(i = 1; i <= exp; i++)
    {
        result = result * base;
    }

    return result;
}

long power_recursive(int base, int exp)
{
    if(exp == 0)
        return 1;

    return base * power_recursive(base, exp - 1);
}

int main()
{
    int base, exp;

    printf("Enter base and exponent: ");
    scanf("%d %d", &base, &exp);

    printf("Iterative result: %ld\n", power_iterative(base, exp));
    printf("Recursive result: %ld\n", power_recursive(base, exp));

    return 0;
}
