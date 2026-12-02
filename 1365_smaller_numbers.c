#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>
int* smallerNumbersThanCurrent(int* nums,int numsSize,int* returnSize){
 int *a=malloc(numsSize*sizeof(int));*returnSize=numsSize;for(int i=0;i<numsSize;i++){a[i]=0;for(int j=0;j<numsSize;j++)if(nums[j]<nums[i])a[i]++;}return a;
}
