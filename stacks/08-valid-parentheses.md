# Valid Parentheses

**Difficulty:** Easy  
**LeetCode:** https://leetcode.com/problems/valid-parentheses/

## Problem Summary

Determine whether every opening bracket in a string is closed by the matching bracket in the correct order.

## Approach

Use a stack to remember opening brackets. When a closing bracket appears, compare it with the most recent opening bracket. If they do not match, or no opening bracket is available, the string is invalid. The string is valid only if the stack is empty at the end.

## Complexity

- **Time:** O(n), because each character is processed once.
- **Space:** O(n) in the worst case, when all characters are opening brackets.

## Test Cases

The local `main()` prints expected and actual outputs:

| Input | Expected |
|---|---|
| `"{[]}"` | `true` |
| `"(]"` | `false` |
| `""` | `true` |
| `"("` | `false` |

## What I Learned

I learned that a stack is useful when the most recently opened item must be handled first.

## LeetCode Submission Function

```c
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

bool isValid(char* s)
{
    int length = (int)strlen(s);
    if (length == 0)
    {
        return true;
    }

    char* stack = malloc((size_t)length * sizeof(char));
    if (stack == NULL)
    {
        return false;
    }

    int top = 0;
    for (int i = 0; i < length; i++)
    {
        char current = s[i];
        if (current == '(' || current == '[' || current == '{')
        {
            stack[top] = current;
            top++;
        }
        else
        {
            if (top == 0)
            {
                free(stack);
                return false;
            }

            char opening = stack[top - 1];
            bool matchingPair =
                (opening == '(' && current == ')')
                || (opening == '[' && current == ']')
                || (opening == '{' && current == '}');

            if (!matchingPair)
            {
                free(stack);
                return false;
            }
            top--;
        }
    }

    bool allClosed = (top == 0);
    free(stack);
    return allClosed;
}
```
