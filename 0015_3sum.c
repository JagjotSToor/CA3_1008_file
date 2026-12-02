#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>
int cmp3(const void*a,const void*b){int x=*(const int*)a,y=*(const int*)b;return (x>y)-(x<y);}
int** threeSum(int* nums,int n,int* returnSize,int** returnColumnSizes){int cap=16,k=0;int**out=malloc(cap*sizeof(int*));int*cols=malloc(cap*sizeof(int));qsort(nums,n,sizeof(int),cmp3);for(int i=0;i<n-2;i++){if(i&&nums[i]==nums[i-1])continue;int l=i+1,r=n-1;while(l<r){long s=(long)nums[i]+nums[l]+nums[r];if(s<0)l++;else if(s>0)r--;else{if(k==cap){cap*=2;out=realloc(out,cap*sizeof(int*));cols=realloc(cols,cap*sizeof(int));}out[k]=malloc(3*sizeof(int));out[k][0]=nums[i];out[k][1]=nums[l];out[k][2]=nums[r];cols[k++]=3;int x=nums[l],y=nums[r];while(l<r&&nums[l]==x)l++;while(l<r&&nums[r]==y)r--;}}}*returnSize=k;*returnColumnSizes=cols;return out;}
