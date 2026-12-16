#include <stdio.h>

int main()
{
    int arr[8] = {0, 1, 0, 3, 12, 0, 5, 8};
    int position = 0;

    // Move all non-zero elements to the beginning
    for (int i = 0; i < 8; i++)
    {
        if (arr[i] != 0)
        {
            arr[position] = arr[i];
            position++;
        }
    }

    // Fill remaining positions with zeroes
    for (int i = position; i < 8; i++)
    {
        arr[i] = 0;
    }

    // Display array
    for (int i = 0; i < 8; i++)
    {
        printf("%d\n", arr[i]);
    }

    return 0;
}
