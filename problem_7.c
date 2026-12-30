
#include <stdio.h>
#include <string.h>

int main()
{
    char input[] = "HELLO";

    int len = strlen(input);

    for (int i = 0, j = len - 1; i < j; i++, j--)
    {
        char temp = input[i];
        input[i] = input[j];
        input[j] = temp;
    }

    printf("%s\n", input);

    return 0;
}