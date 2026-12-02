#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>
int* productExceptSelf(int* nums,int n,int* returnSize){int*a=malloc(n*sizeof(int));*returnSize=n;int p=1;for(int i=0;i<n;i++){a[i]=p;p*=nums[i];}p=1;for(int i=n-1;i>=0;i--){a[i]*=p;p*=nums[i];}return a;}
