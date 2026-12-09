# Move Zeroes

**Difficulty:** Easy  
**LeetCode:** https://leetcode.com/problems/move-zeroes/

## Problem Summary

Move every zero in an integer array to the end while keeping the nonzero values in their original order. Modify the array in-place.

## Approach

Copy each nonzero value forward into the next available position. After all nonzero values have been copied, fill the remaining positions with zeroes. This keeps the original order of the nonzero values.

## Complexity

- **Time:** O(n), because the array is scanned and filled once.
- **Space:** O(1), because the array is rearranged in-place.

## Test Cases

The local `main()` prints expected and actual outputs:

| Input | Expected |
|---|---|
| `[0, 1, 0, 3, 12]` | `[1, 3, 12, 0, 0]` |
| `[0, 0, 0]` | `[0, 0, 0]` |
| `[4, 2, 1]` | `[4, 2, 1]` |

## What I Learned

I practiced using a write position to preserve the order of values while updating an array in-place.

## LeetCode Submission Function

```c
void moveZeroes(int* nums, int numsSize)
{
    int nextPosition = 0;

    for (int i = 0; i < numsSize; i++)
    {
        if (nums[i] != 0)
        {
            nums[nextPosition] = nums[i];
            nextPosition++;
        }
    }

    while (nextPosition < numsSize)
    {
        nums[nextPosition] = 0;
        nextPosition++;
    }
}
```
