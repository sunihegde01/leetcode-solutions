# Two Sum

**Difficulty:** Easy  
**LeetCode:** https://leetcode.com/problems/two-sum/

## Problem Summary

Given an integer array and a target value, find the two different indices whose values add up to the target.

## Approach

The beginner-friendly solution checks every possible pair using two loops. Once a pair adds up to the target, it returns their indices. The LeetCode function allocates space for the two returned indices.

## Complexity

- **Time:** O(n²), because every possible pair may be checked.
- **Space:** O(1) extra working space, excluding the two-element result array.

## Test Cases

The local `main()` prints expected and actual outputs:

| Input | Expected |
|---|---|
| `[2, 7, 11, 15]`, target `9` | `[0, 1]` |
| `[3, 3]`, target `6` | `[0, 1]` |
| `[1, 2, 4]`, target `20` | No solution |

## What I Learned

I practiced nested loops, checking pairs, and returning dynamically allocated results from a C function.

## LeetCode Submission Function

```c
#include <stdlib.h>

int* twoSum(int* nums, int numsSize, int target, int* returnSize)
{
    *returnSize = 0;

    for (int i = 0; i < numsSize; i++)
    {
        for (int j = i + 1; j < numsSize; j++)
        {
            if (nums[i] + nums[j] == target)
            {
                int* answer = malloc(2 * sizeof(int));
                if (answer == NULL)
                {
                    return NULL;
                }

                answer[0] = i;
                answer[1] = j;
                *returnSize = 2;
                return answer;
            }
        }
    }

    return NULL;
}
```
