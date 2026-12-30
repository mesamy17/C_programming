#include <stdio.h>

int main()
{
    int input[] = {100, 4, 200, 1, 3, 2};

    int len_input = sizeof(input) / sizeof(input[0]);

    int longest = 0;

    for (int i = 0; i < len_input; i++)
    {
        int val = input[i];
        int len = 1;

        for (int j = 0; j < len_input; j++)
        {
            for (int k = 0; k < len_input; k++)
            {
                if (val + 1 == input[k])
                {
                    len++;
                    val++;
                    break;
                }
            }
        }
        if (len > longest)
        {
            longest = len;
        }
    }

    printf("%d\n", longest);

    return 0;
}