int* runningSum(int* nums, int numsSize, int* returnSize) {
    int* answer = malloc(numsSize * sizeof(int));
    int sum = 0;
    *returnSize = numsSize;
    for (int i = 0; i < numsSize; i++) {
        sum += nums[i];
        answer[i] = sum;
    }
    return answer;
}
