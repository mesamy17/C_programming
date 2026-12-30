#include <stdio.h>

int main()
{
    int input[] = {1, 2, 4, 5, 6};

    int len_input = sizeof(input) / sizeof(input[0]);

    int missing_num = 0;

    for (int i = 0; i < len_input; i++)
    {
        if (i + 1 != input[i])
        {
            missing_num = i + 1;
            break;
        }
    }

    printf("%d\n", missing_num);

    return 0;
}