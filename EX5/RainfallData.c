#include <stdio.h>

int Rainfall(int rain[4][7], int week);

int main(void)
{
    int rain[4][7];
    int avg = 0;
    int sum = 0;

    // Input rainfall
    for(int i = 0; i < 4; i++)
    {
        for(int j = 0; j < 7; j++)
        {
            printf("Enter rainfall of Day %d of Week %d : ", j+1, i+1);
            scanf("%d", &rain[i][j]);
        }
    }

    // Calculate weekly rainfall
    for(int i = 0; i < 4; i++)
    {
        int R = Rainfall(rain, i);

        printf("Week %d Total Rainfall = %d mm\n", i+1, R);

        sum += R;
    }

    // Calculate average
    avg = sum / 4;

    printf("Overall Average = %d mm\n", avg);

    return 0;
}

// Function definition
int Rainfall(int rain[4][7], int week)
{
    int sum1 = 0;

    for(int j = 0; j < 7; j++)
    {
        sum1 = sum1 + rain[week][j];
    }

    return sum1;
}
