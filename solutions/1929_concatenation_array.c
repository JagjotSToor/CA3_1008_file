int* getConcatenation(int* nums, int numsSize, int* returnSize) {
    int size = 2 * numsSize;
    int* answer = malloc(size * sizeof(int));
    *returnSize = size;
    for (int i = 0; i < size; i++) answer[i] = nums[i % numsSize];
    return answer;
}
