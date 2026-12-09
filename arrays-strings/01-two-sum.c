
#include <stdio.h>

void twoSum(int nums[], int n, int target)
{
    int i, j;

    for (i = 0; i < n; i++)
    {
        for (j = i + 1; j < n; j++)
        {
            if (nums[i] + nums[j] == target)
            {
                printf("[%d, %d]\n", i, j);
                return;
            }
        }
    }
}

int main()
{
    // Test Case 1: Normal case
    int nums1[] = {2, 7, 11, 15};
    twoSum(nums1, 4, 9);

    // Test Case 2: Duplicate numbers (edge case)
    int nums2[] = {3, 3};
    twoSum(nums2, 2, 6);

    return 0;
}
