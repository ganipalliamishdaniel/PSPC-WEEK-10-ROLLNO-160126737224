#include <stdio.h>
#include <math.h>

// Function to check Armstrong number
int isArmstrong(int num)
{
    int original = num, remainder, result = 0, digits = 0;

    // Count digits
    while (original != 0)
    {
        digits++;
        original /= 10;
    }

    original = num;

    // Calculate sum of powers
    while (original != 0)
    {
        remainder = original % 10;
        result += pow(remainder, digits);
        original /= 10;
    }

    return (result == num);
}

int main()
{
    int number;

    printf("Enter a number: ");
    scanf("%d", &number);

    if (isArmstrong(number))
        printf("%d is an Armstrong number.\n", number);
    else
        printf("%d is not an Armstrong number.\n", number);

    return 0;
}
