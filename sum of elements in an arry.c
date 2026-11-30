#include <stdio.h>

// Function to calculate sum of array elements
int findSum(int a[], int n)
{
    int sum = 0;
    int i;

    for(i = 0; i < n; i++)
    {
        sum += a[i];
    }

    return sum;
}

int main()
{
    int a[100], n, i;

    printf("Enter the number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);

    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Sum of elements = %d", findSum(a, n));

    return 0;
}
