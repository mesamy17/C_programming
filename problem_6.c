
#include <stdio.h>

int main()
{
    int input[] = {2, 3, -2, 4};

    int len_input = sizeof(input) / sizeof(input[0]);

    int maximum = input[0];

    int minimum = input[0];

    int output = input[0];

    for (int i = 1; i < len_input; i++)
    {
        int temp = maximum;

        if (input[i] < 0)
        {
            maximum = minimum;
            minimum = temp;
        }
        if (input[i] > maximum * input[i])
        {
            maximum = input[i];
        }
        else
        {
            maximum = maximum * input[i];
        }
        if (input[i] < minimum * input[i])
        {
            minimum = input[i];
        }
        else
        {
            minimum = minimum * input[i];
        }
        if (maximum > output)
        {
            output = maximum;
        }
    }

    printf("%d\n", output);

    return 0;
}
