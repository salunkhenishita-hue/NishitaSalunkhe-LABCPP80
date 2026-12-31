#include <stdio.h>

int main()
{
    int DATA[10], Item, k = 0, LOC = -1, i;

    printf("\nEnter array elements:\n");

    for(i = 0; i < 10; i++)
    {
        scanf("%d", &DATA[i]);
    }

    printf("\nEnter element to be searched: ");
    scanf("%d", &Item);

    while(LOC == -1 && k < 10)
    {
        if(Item == DATA[k])
        {
            LOC = k;
        }

        k = k + 1;
    }

    if(LOC == -1)
    {
        printf("\nSearch is unsuccessful.");
    }
    else
    {
        printf("\n%d is location of %d", LOC + 1, Item);
    }

    return 0;
}