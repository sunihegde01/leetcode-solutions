#include <stdio.h>
#include <stdlib.h>

// Return the two indices whose values add up to target.
int* twoSum(int* nums, int numsSize, int target, int* returnSize)
{
    *returnSize = 0;

    // Check each possible pair.
    for (int i = 0; i < numsSize; i++)
    {
        for (int j = i + 1; j < numsSize; j++)
        {
            if (nums[i] + nums[j] == target)
            {
                int* answer = malloc(2 * sizeof(int));
                if (answer == NULL)
                {
                    return NULL;
                }

                answer[0] = i;
                answer[1] = j;
                *returnSize = 2;
                return answer;
            }
        }
    }

    return NULL;
}

void runTest(const char* label, int* nums, int numsSize, int target,
             const char* expected)
{
    int returnSize;
    int* answer = twoSum(nums, numsSize, target, &returnSize);

    printf("%s\nExpected: %s\nActual:   ", label, expected);
    if (answer == NULL)
    {
        printf("no solution\n\n");
    }
    else
    {
        printf("[%d, %d]\n\n", answer[0], answer[1]);
        free(answer);
    }
}

int main()
{
    int nums1[] = {2, 7, 11, 15};
    int nums2[] = {3, 3};
    int nums3[] = {1, 2, 4};

    runTest("Test 1: normal pair", nums1, 4, 9, "[0, 1]");
    runTest("Test 2: duplicate values", nums2, 2, 6, "[0, 1]");
    runTest("Test 3: no matching pair", nums3, 3, 20, "no solution");

    return 0;
}
