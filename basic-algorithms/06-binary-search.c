#include <stdio.h>

// Search a sorted array and return the target's index, or -1 if not found.
int search(int* nums, int numsSize, int target)
{
    int left = 0;
    int right = numsSize - 1;

    while (left <= right)
    {
        int middle = left + (right - left) / 2;

        // Use the sorted order to choose which half can contain the target.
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

void runTest(const char* label, int* nums, int size, int target, int expected)
{
    int actual = search(nums, size, target);
    printf("%s\nExpected: %d\nActual:   %d\n\n", label, expected, actual);
}

int main()
{
    int nums1[] = {-1, 0, 3, 5, 9, 12};
    int nums2[] = {1, 3, 5};
    int nums3[] = {7};
    int empty[1] = {0};

    runTest("Test 1: target is present", nums1, 6, 9, 4);
    runTest("Test 2: target is missing", nums2, 3, 2, -1);
    runTest("Test 3: one-element array", nums3, 1, 7, 0);
    runTest("Test 4: empty array", empty, 0, 4, -1);

    return 0;
}
