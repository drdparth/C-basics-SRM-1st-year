
#include <stdio.h>

int sum_iterative(int a[], int n)
{
    int sum = 0, i;

    for(i = 0; i < n; i++)
    {
        sum = sum + a[i];
    }

    return sum;
}

int sum_recursive(int a[], int n)
{
    if(n == 0)
        return 0;

    return a[n - 1] + sum_recursive(a, n - 1);
}

int max_iterative(int a[], int n)
{
    int max = a[0], i;

    for(i = 1; i < n; i++)
    {
        if(a[i] > max)
            max = a[i];
    }

    return max;
}

int max_recursive(int a[], int n)
{
    int max;

    if(n == 1)
        return a[0];

    max = max_recursive(a, n - 1);

    if(a[n - 1] > max)
        return a[n - 1];

    return max;
}

int main()
{
    int a[100], n, i;

    printf("Enter array size: ");
    scanf("%d", &n);

    printf("Enter array elements: ");

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Sum using iteration: %d\n", sum_iterative(a, n));
    printf("Sum using recursion: %d\n", sum_recursive(a, n));

    printf("Maximum using iteration: %d\n", max_iterative(a, n));
    printf("Maximum using recursion: %d\n", max_recursive(a, n));

    return 0;
}
