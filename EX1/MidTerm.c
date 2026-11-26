#include <stdio.h>

// calculate class average
float calculateAverage(int marks[], int size)
{
    int sum = 0;

    for (int i = 0; i < size; i++)
    {
        sum += marks[i];
    }

    return (float)sum / size;
}

// display students scoring above average
void displayAboveAverage(int marks[], int size, float average)
{
    printf("Students scoring above average: ");

    for (int i = 0; i < size; i++)
    {
        if (marks[i] > average)
        {
            printf("%d ", marks[i]);
        }
    }

    printf("\n");
}

int main()
{
    int marks[10] = {56, 78, 89, 65, 92, 70, 82, 60, 88, 73};

    float average;

    // Calculate average
    average = calculateAverage(marks, 10);

    // Display average
    printf("Average: %.1f\n", average);

    // Display marks above average
    displayAboveAverage(marks, 10, average);

    return 0;
}
