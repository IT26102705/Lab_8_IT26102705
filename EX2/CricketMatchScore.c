#include <stdio.h>

int CalculateHighestScore(int score[], int *player)
{
    int i = 1;
    int Highest = score[0];

    *player = 1;

    while (i < 11)
    {
        if (score[i] > Highest)
        {
            Highest = score[i];
            *player = i + 1;
        }

        i++;
    }

    return Highest;
}

int main(void)
{
    int score[11] = {23, 67, 45, 89, 0, 12, 78, 50, 37, 55, 22};

    int Highest;
    int player;

    Highest = CalculateHighestScore(score, &player);

    printf("Highest score: %d by player %d\n", Highest, player);

    return 0;
}
