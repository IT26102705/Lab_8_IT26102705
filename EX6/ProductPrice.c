#include <stdio.h>

void findmost(char product[][10], float price[]);

int main(void)
{
    char product[10][10] = {"Apple", "Banana", "Orange", "Mango", "Grapes","Peach", "Plum", "Pear", "Lemon", "Kiwi"};

    float price[10] = {5.99, 12.50, 7.25, 10.00, 15.75,9.99, 8.30, 6.50, 11.40, 4.99};

    findmost(product, price);

    return 0;
}

void findmost(char product[][10], float price[])
{
    int mostIndex = 0;
    int leastIndex = 0;

    for(int i = 1; i < 10; i++)
    {
        if(price[i] > price[mostIndex])
        {
            mostIndex = i;
        }

        if(price[i] < price[leastIndex])
        {
            leastIndex = i;
        }
    }

    printf("Most expensive product: %s ($%.2f)\n",
           product[mostIndex], price[mostIndex]);

    printf("Least expensive product: %s ($%.2f)\n",
           product[leastIndex], price[leastIndex]);
}
