
#include <stdio.h>

int main()
{
    int DATA[10], i, j, temp;

    printf("Enter 10 array elements:\n");

    for (i = 0; i < 10; i++)
    {
        scanf("%d", &DATA[i]);
    }

    for (i = 0; i < 10; i++)
    {
        for (j = 0; j < 9 - i; j++)
        {
            if (DATA[j] > DATA[j + 1])
            {
                temp = DATA[j];
                DATA[j] = DATA[j + 1];
                DATA[j + 1] = temp;
            }
        }
    }

    printf("Array elements after sorting:\n");

    for (i = 0; i < 10; i++)
    {
        printf("%d ", DATA[i]);
    }

    return 0;
}
