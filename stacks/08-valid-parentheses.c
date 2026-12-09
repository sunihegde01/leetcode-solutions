#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

// Return true when every opening bracket is closed in the correct order.
bool isValid(char* s)
{
    int length = (int)strlen(s);
    if (length == 0)
    {
        return true;
    }

    // The stack cannot need more space than the number of input characters.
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

void runTest(const char* label, char* text, bool expected)
{
    bool actual = isValid(text);
    printf("%s\nExpected: %s\nActual:   %s\n\n", label,
           expected ? "true" : "false", actual ? "true" : "false");
}

int main()
{
    runTest("Test 1: correctly nested brackets", "{[]}", true);
    runTest("Test 2: mismatched bracket types", "(]", false);
    runTest("Test 3: empty string", "", true);
    runTest("Test 4: opening bracket left unmatched", "(", false);

    return 0;
}
