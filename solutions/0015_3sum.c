#include <stdlib.h>

static int compareInts(const void* a, const void* b) {
    int x = *(const int*)a, y = *(const int*)b;
    return (x > y) - (x < y);
}

int** threeSum(int* nums, int numsSize, int* returnSize, int** returnColumnSizes) {
    int capacity = 16, count = 0;
    int** result = malloc(capacity * sizeof(int*));
    int* columns = malloc(capacity * sizeof(int));
    qsort(nums, numsSize, sizeof(int), compareInts);
    for (int i = 0; i < numsSize - 2; i++) {
        if (i > 0 && nums[i] == nums[i - 1]) continue;
        int left = i + 1, right = numsSize - 1;
        while (left < right) {
            long sum = (long)nums[i] + nums[left] + nums[right];
            if (sum < 0) left++;
            else if (sum > 0) right--;
            else {
                if (count == capacity) {
                    capacity *= 2;
                    result = realloc(result, capacity * sizeof(int*));
                    columns = realloc(columns, capacity * sizeof(int));
                }
                result[count] = malloc(3 * sizeof(int));
                result[count][0] = nums[i]; result[count][1] = nums[left]; result[count][2] = nums[right];
                columns[count++] = 3;
                int leftValue = nums[left], rightValue = nums[right];
                while (left < right && nums[left] == leftValue) left++;
                while (left < right && nums[right] == rightValue) right--;
            }
        }
    }
    *returnSize = count;
    *returnColumnSizes = columns;
    return result;
}
