#include <stdio.h>
#include <stdlib.h>

int compare(const void* a, const void* b) {
    return (*(int*)a - *(int*)b);
}

int** threeSum(int* nums, int numsSize, int* returnSize, int** returnColumnSizes) {
    qsort(nums, numsSize, sizeof(int), compare);

    int capacity = 50000;
    int** result = (int**)malloc(capacity * sizeof(int*));
    *returnColumnSizes = (int*)malloc(capacity * sizeof(int));
    *returnSize = 0;

    int offset = 100000;
    int seenSize = 200001;

    for (int i = 0; i < numsSize - 2; i++) {
        if (i > 0 && nums[i] == nums[i-1]) continue;

        int* seen = (int*)calloc(seenSize, sizeof(int));

        for (int j = i + 1; j < numsSize; j++) {
            int complement = -nums[i] - nums[j];
            int compIndex = complement + offset;

            if (compIndex >= 0 && compIndex < seenSize && seen[compIndex]) {
                result[*returnSize] = (int*)malloc(3 * sizeof(int));
                result[*returnSize][0] = nums[i];
                result[*returnSize][1] = nums[j];
                result[*returnSize][2] = complement;
                (*returnColumnSizes)[*returnSize] = 3;
                (*returnSize)++;

                while (j + 1 < numsSize && nums[j] == nums[j+1]) j++;
            }

            int numIndex = nums[j] + offset;
            if (numIndex >= 0 && numIndex < seenSize) {
                seen[numIndex] = 1;
            }
        }

        free(seen);
    }

    return result;
}