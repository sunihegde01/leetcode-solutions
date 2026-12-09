# Longest Common Prefix

**Difficulty:** Easy  
**LeetCode:** https://leetcode.com/problems/longest-common-prefix/

## Problem Summary

Find the longest starting sequence of characters that appears in every string in the input list.

## Approach

Use the first word as a reference. Check its characters from left to right against the same position in every other word. Stop at the first mismatch or when any word ends. Copy the matching characters into a newly allocated result string.

## Complexity

- **Time:** O(S), where S is the total number of characters checked across all input strings.
- **Space:** O(m) for the returned prefix copy, where m is the length of the first word; the working state is O(1).

## Test Cases

The local `main()` prints expected and actual outputs:

| Words | Expected prefix |
|---|---|
| `["flower", "flow", "flight"]` | `"fl"` |
| `["dog", "racecar", "car"]` | `""` |
| `["alone"]` | `"alone"` |
| `["", "anything"]` | `""` |

## What I Learned

I practiced comparing the same character position across multiple strings and allocating a result string in C.

## LeetCode Submission Function

```c
#include <stdlib.h>
#include <string.h>

char* longestCommonPrefix(char** strs, int strsSize)
{
    if (strsSize <= 0)
    {
        char* empty = malloc(sizeof(char));
        if (empty != NULL)
        {
            empty[0] = '\0';
        }
        return empty;
    }

    size_t firstLength = strlen(strs[0]);
    char* prefix = malloc((firstLength + 1) * sizeof(char));
    if (prefix == NULL)
    {
        return NULL;
    }

    size_t prefixLength = 0;
    while (prefixLength < firstLength)
    {
        char currentCharacter = strs[0][prefixLength];

        for (int i = 1; i < strsSize; i++)
        {
            if (strs[i][prefixLength] == '\0'
                || strs[i][prefixLength] != currentCharacter)
            {
                prefix[prefixLength] = '\0';
                return prefix;
            }
        }

        prefix[prefixLength] = currentCharacter;
        prefixLength++;
    }

    prefix[prefixLength] = '\0';
    return prefix;
}
```
