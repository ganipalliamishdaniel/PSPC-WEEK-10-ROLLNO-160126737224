#include <stdio.h>

int Min(int a[], int n)
{
    int min = a[0], i;

    for(i = 1; i < n; i++)
    {
        if(a[i] < min)
            min = a[i];
    }

    return min;
}

int Max(int a[], int n)
{
    int max = a[0], i;

    for(i = 1; i < n; i++)
    {
        if(a[i] > max)
            max = a[i];
    }

    return max;
}

int main()
{
    int a[100], n, i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Minimum element = %d\n", Min(a, n));
    printf("Maximum element = %d\n", Max(a, n));

    return 0;
}
