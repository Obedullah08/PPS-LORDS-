#include <stdlib.h>

int* runningSum(int* nums, int numsSize, int* returnSize) {
    int i;
    int sum = 0;

    int* result = (int*)malloc(numsSize * sizeof(int));

    for (i = 0; i < numsSize; i++) {
        sum = sum + nums[i];
        result[i] = sum;
    }

    *returnSize = numsSize;

    return result;
}
