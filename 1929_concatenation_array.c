#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>
int* getConcatenation(int* nums,int numsSize,int* returnSize){int n=2*numsSize;int*a=malloc(n*sizeof(int));*returnSize=n;for(int i=0;i<n;i++)a[i]=nums[i%numsSize];return a;}
