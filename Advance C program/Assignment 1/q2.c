#include <stdio.h>

void rearrange(int *arr, int size)
{
    int temp[size];
    int *t = temp;
    int *p;

    for (p = arr; p < arr + size; p++)
    {
        if (*p % 2 == 0)
        {
            *t = *p;
            t++;
        }
    }

    for (p = arr; p < arr + size; p++)
    {
        if (*p % 2 != 0)
        {
            *t = *p;
            t++;
        }
    }

    for (p = arr, t = temp; p < arr + size; p++, t++)
    {
        *p = *t;
    }
}

int main()
{
    int arr[] = {5, 2, 7, 8, 1, 4, 9, 6};
    int size = sizeof(arr) / sizeof(arr[0]);

    rearrange(arr, size);

    for (int *p = arr; p < arr + size; p++)
    {
        printf("%d ", *p);
    }

    return 0;
}