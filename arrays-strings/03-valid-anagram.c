#include <stdio.h>
#include <stdbool.h>
#include <string.h>

// Return true when s and t contain the same characters with the same counts.
bool isAnagram(char* s, char* t)
{
    int frequency[256] = {0};
    int sLength = (int)strlen(s);
    int tLength = (int)strlen(t);

    if (sLength != tLength)
    {
        return false;
    }

    // Count each character in the first string.
    for (int i = 0; i < sLength; i++)
    {
        frequency[(unsigned char)s[i]]++;
    }

    // Subtract the counts found in the second string.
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

void runTest(const char* label, char* s, char* t, bool expected)
{
    bool actual = isAnagram(s, t);
    printf("%s\nExpected: %s\nActual:   %s\n\n", label,
           expected ? "true" : "false", actual ? "true" : "false");
}

int main()
{
    runTest("Test 1: same letters in a different order",
            "anagram", "nagaram", true);
    runTest("Test 2: different character counts", "rat", "car", false);
    runTest("Test 3: matching one-character strings", "a", "a", true);

    return 0;
}
