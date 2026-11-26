#include <stdio.h>
//Function to find the hottest day
int FindHottestDay(int temp[])
{
    int Highest = temp[0];
    int day = 0;

    for (int i = 1; i < 7; i++)
    {
        if (temp[i] > Highest)
        {
            Highest = temp[i];
            day = i;
        }
    }

    return day;
}
//Function to find the coldest day
int FindColdestDay(int temp[])
{
    int Lowest = temp[0];
    int day = 0;

    for (int i = 1; i < 7; i++)
    {
        if (temp[i] < Lowest)
        {
            Lowest = temp[i];
            day = i;
        }
    }

    return day;
}

int main(void)
{
    int temp[7];

    printf("Enter temperatures for 7 days:\n");

    for (int i = 0; i < 7; i++)
    {
        printf("Day %d: ", i + 1);
        scanf("%d", &temp[i]);
    }
    //function calling..
    int Hottest = FindHottestDay(temp);
    int Coldest = FindColdestDay(temp);

    printf("\nHottest day: Day %d with %d degrees.\n",
           Hottest + 1, temp[Hottest]);

    printf("Coldest day: Day %d with %d degrees.\n",
           Coldest + 1, temp[Coldest]);

    return 0;
}
