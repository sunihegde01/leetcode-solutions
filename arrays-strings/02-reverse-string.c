#include <stdio.h>
#include <string.h>

/* Reverse a string in place by swapping characters from both ends. */
void reverseString(char *s) {
    size_t length = strlen(s);

    /* Strings with fewer than two characters are already reversed. */
    if (length < 2) {
        return;
    }

    size_t left = 0;
    size_t right = length - 1;

    /* Move the pointers toward the center, swapping as they go. */
    while (left < right) {
        char temporary = s[left];
        s[left] = s[right];
        s[right] = temporary;

        left++;
        right--;
    }
}

/* Run one test, print the result, and report whether it passed. */
int runTest(const char *original, const char *expected) {
    char actual[100];

    /* Copy the input so reverseString can modify it safely. */
    snprintf(actual, sizeof(actual), "%s", original);
    reverseString(actual);

    int passed = strcmp(actual, expected) == 0;
    printf("Input: \"%s\" | Expected: \"%s\" | Got: \"%s\" | %s\n",
           original, expected, actual, passed ? "PASS" : "FAIL");
    return passed;
}

int main(void) {
    int passed = 0;
    int total = 3;

    passed += runTest("hello", "olleh");
    passed += runTest("", "");       /* Edge case: empty string. */
    passed += runTest("a", "a");     /* Edge case: one character. */

    printf("\n%d/%d tests passed.\n", passed, total);
    return passed == total ? 0 : 1;
}
