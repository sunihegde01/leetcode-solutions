#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Return a newly allocated string containing the common starting characters.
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

    // Compare each character in the first string with that position in others.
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

void runTest(const char* label, char** words, int wordCount,
             const char* expected)
{
    char* actual = longestCommonPrefix(words, wordCount);
    printf("%s\nExpected: \"%s\"\nActual:   \"%s\"\n\n",
           label, expected, actual == NULL ? "(allocation failed)" : actual);
    free(actual);
}

int main()
{
    char* words1[] = {"flower", "flow", "flight"};
    char* words2[] = {"dog", "racecar", "car"};
    char* words3[] = {"alone"};
    char* words4[] = {"", "anything"};

    runTest("Test 1: shared prefix", words1, 3, "fl");
    runTest("Test 2: no shared first character", words2, 3, "");
    runTest("Test 3: one word", words3, 1, "alone");
    runTest("Test 4: one word is empty", words4, 2, "");

    return 0;
}
