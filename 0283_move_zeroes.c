#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>
void moveZeroes(int* nums,int numsSize){int w=0;for(int i=0;i<numsSize;i++)if(nums[i]!=0)nums[w++]=nums[i];while(w<numsSize)nums[w++]=0;}
