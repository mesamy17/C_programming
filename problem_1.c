#include <stdio.h>

int main()
{
    int input[6] = {12, 35, 1, 10, 34, 1};

    int length = sizeof(input) / sizeof(input[0]);

    int largest_Number = 0;
    int second_LargestNumber = 0;

    for (int i = 0; i < length; i++)
    {

        if (input[i] > largest_Number)
        {
            second_LargestNumber = largest_Number;
            largest_Number = input[i];
        }
        else if (input[i] < largest_Number && input[i] > second_LargestNumber)
        {
            second_LargestNumber = input[i];
        }
    }
    printf("Second Largest Number : ");
    printf("%d\n", second_LargestNumber);

    return 0;
}