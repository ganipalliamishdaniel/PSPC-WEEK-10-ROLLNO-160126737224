#include <stdio.h>

// Function to reverse a number
int reverseNumber(int num)
{
    int reverse = 0;

    while(num != 0)
    {
        reverse = reverse * 10 + num % 10;
        num = num / 10;
    }

    return reverse;
}

int main()
{
    int number, reversed;

    printf("Enter a number: ");
    scanf("%d", &number);

    reversed = reverseNumber(number);

    printf("Reversed number = %d\n", reversed);

    return 0;
}
