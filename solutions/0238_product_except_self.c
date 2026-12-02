#include <stdlib.h>

int* productExceptSelf(int* nums, int numsSize, int* returnSize) {
    int* answer = malloc(numsSize * sizeof(int));
    int product = 1;
    *returnSize = numsSize;
    for (int i = 0; i < numsSize; i++) {
        answer[i] = product;
        product *= nums[i];
    }
    product = 1;
    for (int i = numsSize - 1; i >= 0; i--) {
        answer[i] *= product;
        product *= nums[i];
    }
    return answer;
}
