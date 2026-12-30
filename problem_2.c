#include <stdio.h>

int main()
{
    int input[] = {0, 1, 0, 3, 12};

    int length = sizeof(input) / sizeof(input[0]);

    int zero_cnt = 0;

    int arr[] = {};

    int arr_count = sizeof(arr) / sizeof(arr[0]);

    for (int i = 0; i < length; i++)
    {
        if (input[i] == 0)
        {
            zero_cnt++;
        }
        else
        {
            arr[arr_count] = input[i];
            arr_count++;
        }
    }

    for (int i = 0; i < zero_cnt; i++)
    {
        arr[arr_count] = 0;
        arr_count++;
    }

    for (int i = 0; i < arr_count; i++)
    {
        printf("%d\n", arr[i]);
    }

    return 0;
}