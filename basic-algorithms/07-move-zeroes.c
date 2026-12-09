#include <stdio.h>

// Move nonzero values forward, then fill the remaining positions with zeroes.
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

void printArray(int* nums, int size)
{
    printf("[");
    for (int i = 0; i < size; i++)
    {
        printf("%s%d", i == 0 ? "" : ", ", nums[i]);
    }
    printf("]");
}

void runTest(const char* label, int* nums, int size, int* expected)
{
    moveZeroes(nums, size);
    printf("%s\nExpected: ", label);
    printArray(expected, size);
    printf("\nActual:   ");
    printArray(nums, size);
    printf("\n\n");
}

int main()
{
    int nums1[] = {0, 1, 0, 3, 12};
    int expected1[] = {1, 3, 12, 0, 0};
    int nums2[] = {0, 0, 0};
    int expected2[] = {0, 0, 0};
    int nums3[] = {4, 2, 1};
    int expected3[] = {4, 2, 1};

    runTest("Test 1: zeroes between values", nums1, 5, expected1);
    runTest("Test 2: all zeroes", nums2, 3, expected2);
    runTest("Test 3: no zeroes", nums3, 3, expected3);

    return 0;
}
