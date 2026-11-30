#include <stdio.h>

float evenAverage(int a[], int n)
{
    int sum = 0, count = 0, i;

    for(i = 0; i < n; i++)
    {
        if(a[i] % 2 == 0)
        {
            sum += a[i];
            count++;
        }
    }

    if(count == 0)
        return 0;

    return (float)sum / count;
}

float oddAverage(int a[], int n)
{
    int sum = 0, count = 0, i;

    for(i = 0; i < n; i++)
    {
        if(a[i] % 2 != 0)
        {
            sum += a[i];
            count++;
        }
    }

    if(count == 0)
        return 0;

    return (float)sum / count;
}

int main()
{
    int a[100], n ,i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter array elements:\n");
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    printf("Average of Even Numbers = %.2f\n", evenAverage(a, n));
    printf("Average of Odd Numbers = %.2f\n", oddAverage(a, n));

    return 0;
}
