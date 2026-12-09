# Binary Search

**Difficulty:** Easy  
**LeetCode:** https://leetcode.com/problems/binary-search/

## Problem Summary

Find a target value in a sorted integer array and return its index. Return `-1` if it is not present.

## Approach

Check the middle element of the current search range. If it is the target, return its index. If the target is smaller, continue in the left half; otherwise, continue in the right half. Each check cuts the remaining range roughly in half.

## Complexity

- **Time:** O(log n), because the search range is halved each time.
- **Space:** O(1), because the search uses a few integer variables.

## Test Cases

The local `main()` prints expected and actual outputs:

| Array and target | Expected index |
|---|---:|
| `[-1, 0, 3, 5, 9, 12]`, target `9` | `4` |
| `[1, 3, 5]`, target `2` | `-1` |
| `[7]`, target `7` | `0` |
| `[]`, target `4` | `-1` |

## What I Learned

I learned how a sorted array lets me discard half of the remaining choices after each comparison.

## LeetCode Submission Function

```c
int search(int* nums, int numsSize, int target)
{
    int left = 0;
    int right = numsSize - 1;

    while (left <= right)
    {
        int middle = left + (right - left) / 2;
        if (nums[middle] == target)
        {
            return middle;
        }
        if (nums[middle] < target)
        {
            left = middle + 1;
        }
        else
        {
            right = middle - 1;
        }
    }

    return -1;
}
```
