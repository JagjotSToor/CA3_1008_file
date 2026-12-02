#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>
int numIdenticalPairs(int* nums,int numsSize){int ans=0;for(int i=0;i<numsSize;i++)for(int j=i+1;j<numsSize;j++)if(nums[i]==nums[j])ans++;return ans;}
