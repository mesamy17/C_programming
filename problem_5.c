
#include <stdio.h>

int main()
{
    int input[] = {1, 2, 3, 2, 4, 5, 1};

    int len_input = sizeof(input) / sizeof(input[0]);

    for (int i = 0; i < len_input; i++)
    {

        int num_count = 0;

        for (int j = 0; j < i; j++)
        {
            if (input[i] == input[j])
            {
                num_count++;
                break;
            }
        }
        if (num_count == 0)
        {
            for (int j = i + 1; j < len_input; j++)
            {
                if (input[i] == input[j])
                {
                    printf("%d ", input[i]);
                    break;
                }
            }
        }
    }

    return 0;
}
