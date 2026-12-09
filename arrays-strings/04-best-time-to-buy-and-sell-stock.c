#include <stdio.h>

// Find the largest profit from one buy followed by one sell.
int maxProfit(int* prices, int pricesSize)
{
    if (pricesSize < 2)
    {
        return 0;
    }

    // Keep the cheapest price from a day before today.
    int lowestPrice = prices[0];
    int bestProfit = 0;

    for (int i = 1; i < pricesSize; i++)
    {
        // Check the profit if we sold at today's price.
        int profitToday = prices[i] - lowestPrice;
        if (profitToday > bestProfit)
        {
            bestProfit = profitToday;
        }

        if (prices[i] < lowestPrice)
        {
            lowestPrice = prices[i];
        }
    }

    return bestProfit;
}

void runTest(const char* label, int* prices, int size, int expected)
{
    int actual = maxProfit(prices, size);
    printf("%s\nExpected: %d\nActual:   %d\n\n", label, expected, actual);
}

int main()
{
    int prices1[] = {7, 1, 5, 3, 6, 4};
    int prices2[] = {7, 6, 4, 3, 1};
    int prices3[] = {5};

    runTest("Test 1: profitable buy and sell", prices1, 6, 5);
    runTest("Test 2: prices only go down", prices2, 5, 0);
    runTest("Test 3: only one day", prices3, 1, 0);

    return 0;
}
