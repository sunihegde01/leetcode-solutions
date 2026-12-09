# Valid Anagram

**Difficulty:** Easy  
**LeetCode:** https://leetcode.com/problems/valid-anagram/

## Problem Summary

Determine whether two strings contain the same characters with the same number of occurrences, even if the characters are in a different order.

## Approach

First compare the string lengths. Then count each character in the first string with a frequency array and subtract each character found in the second string. If a count becomes negative, the second string has an extra copy of a character and is not an anagram.

## Complexity

- **Time:** O(n), where n is the length of the strings.
- **Space:** O(1), because the frequency array always has 256 entries.

## Test Cases

The local `main()` prints expected and actual outputs:

| Input | Expected |
|---|---|
| `"anagram"`, `"nagaram"` | `true` |
| `"rat"`, `"car"` | `false` |
| `"a"`, `"a"` | `true` |

The implementation also handles two empty strings as anagrams and rejects strings with different lengths.

## What I Learned

I learned how character counts can compare strings without sorting them.

## LeetCode Submission Function

```c
#include <stdbool.h>
#include <string.h>

bool isAnagram(char* s, char* t)
{
    int frequency[256] = {0};
    int sLength = (int)strlen(s);
    int tLength = (int)strlen(t);

    if (sLength != tLength)
    {
        return false;
    }

    for (int i = 0; i < sLength; i++)
    {
        frequency[(unsigned char)s[i]]++;
    }

    for (int i = 0; i < tLength; i++)
    {
        unsigned char character = (unsigned char)t[i];
        frequency[character]--;
        if (frequency[character] < 0)
        {
            return false;
        }
    }

    return true;
}
```
