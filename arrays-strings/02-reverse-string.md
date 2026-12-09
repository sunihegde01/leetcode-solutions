# Reverse String

**Difficulty:** Easy  
**LeetCode:** https://leetcode.com/problems/reverse-string/

## Problem Summary

Reverse the characters in a character array in-place.

## Approach

Two pointers start at opposite ends of the character array. Swap the characters at those positions, then move the left pointer right and the right pointer left. Stop when they meet or cross.

## Complexity

- **Time:** O(n), because each character is moved through at most once.
- **Space:** O(1), because the swaps use only one temporary character.

## Test Cases

The local `main()` prints expected and actual outputs:

| Input | Expected |
|---|---|
| `"hello"` | `"olleh"` |
| `"a"` | `"a"` |
| `""` | `""` |

## What I Learned

I practiced using two indices to work from both ends of an array without creating another array.

## LeetCode Submission Function

```c
void reverseString(char* s, int sSize)
{
    int left = 0;
    int right = sSize - 1;

    while (left < right)
    {
        char temp = s[left];
        s[left] = s[right];
        s[right] = temp;
        left++;
        right--;
    }
}
```
