
#include <stdio.h>

int main()
{
    int DATA[10], ITEM;
    int LOW = 0, HIGH = 9, MID;
    int LOC = -1, i;

    printf("Enter array elements in sorted order:\n");

    for (i = 0; i < 10; i++)
    {
        scanf("%d", &DATA[i]);
    }

    printf("Enter element to be searched:\n");
    scanf("%d", &ITEM);

    while (LOW <= HIGH)
    {
        MID = (LOW + HIGH) / 2;

        if (ITEM == DATA[MID])
        {
            LOC = MID;
            break;
        }
        else if (ITEM < DATA[MID])
        {
            HIGH = MID - 1;
        }
        else
        {
            LOW = MID + 1;
        }
    }

    if (LOC == -1)
        printf("Search is unsuccessful");
    else
        printf("Element found at location %d", LOC);

    return 0;
}
