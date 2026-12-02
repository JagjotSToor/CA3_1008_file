#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>
int findNumbers(int* nums,int numsSize){int count=0;for(int i=0;i<numsSize;i++){int n=nums[i],d=0;do{d++;n/=10;}while(n);if(d%2==0)count++;}return count;}
