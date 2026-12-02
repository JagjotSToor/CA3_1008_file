#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>
int* runningSum(int* nums, int numsSize, int* returnSize) {
    int *a=malloc(numsSize*sizeof(int)); *returnSize=numsSize; int s=0;
    for(int i=0;i<numsSize;i++) a[i]=(s+=nums[i]); return a;
}
