#include <stdio.h>

void separatePositions(int a[], int n)
{
	int i;
    printf("Elements at Odd Positions: ");
    for(i = 0; i < n; i += 2)
    {
        printf("%d ", a[i]);
    }

    printf("\nElements at Even Positions: ");
    for(i = 1; i < n; i += 2)
    {
        printf("%d ", a[i]);
    }
}

int main()
{
    int a[100], n , i;

    printf("Enter number of elements: ");
    scanf("%d", &n);

    printf("Enter %d elements:\n", n);
    for(i = 0; i < n; i++)
    {
        scanf("%d", &a[i]);
    }

    separatePositions(a, n);

    return 0;
}
