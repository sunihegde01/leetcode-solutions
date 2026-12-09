# Best Time to Buy and Sell Stock

**Difficulty:** Easy  
**LeetCode:** https://leetcode.com/problems/best-time-to-buy-and-sell-stock/

## Problem Summary

Given a list of daily stock prices, choose one day to buy and a later day to sell to get the largest possible profit. If no profit is possible, return zero.

## Approach

Scan the prices once. Keep track of the lowest price seen so far. For each day, calculate the profit from buying at that lowest price and selling today, then keep the best profit found.

## Complexity

- **Time:** O(n), because the prices are scanned once.
- **Space:** O(1), because only two values are tracked.

## Test Cases

The local `main()` prints expected and actual outputs:

| Prices | Expected profit |
|---|---:|
| `[7, 1, 5, 3, 6, 4]` | `5` |
| `[7, 6, 4, 3, 1]` | `0` |
| `[5]` | `0` |

## What I Learned

I practiced keeping a running minimum and using it to evaluate the best choice at each step.

## LeetCode Submission Function

```c
int maxProfit(int* prices, int pricesSize)
{
    if (pricesSize < 2)
    {
        return 0;
    }

    int lowestPrice = prices[0];
    int bestProfit = 0;

    for (int i = 1; i < pricesSize; i++)
    {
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
```
