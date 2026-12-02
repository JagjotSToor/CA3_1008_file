int findNumbers(int* nums, int numsSize) {
    int count = 0;
    for (int i = 0; i < numsSize; i++) {
        int number = nums[i], digits = 0;
        do { digits++; number /= 10; } while (number);
        if (digits % 2 == 0) count++;
    }
    return count;
}
