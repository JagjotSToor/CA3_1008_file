/* CA3: C solutions for all 16 problems in the assignment workbook. */
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>

/* 2235. Add Two Integers */
int sum(int num1,int num2){return num1+num2;}
/* 2469. Convert the Temperature */
double* convertTemperature(double celsius,int* returnSize){double*a=malloc(2*sizeof(double));a[0]=celsius+273.15;a[1]=celsius*1.8+32.0;*returnSize=2;return a;}
/* 412. Fizz Buzz */
char** fizzBuzz(int n,int* returnSize){char**a=malloc(n*sizeof(char*));*returnSize=n;for(int i=1;i<=n;i++){a[i-1]=malloc(9);if(i%15==0)strcpy(a[i-1],"FizzBuzz");else if(i%3==0)strcpy(a[i-1],"Fizz");else if(i%5==0)strcpy(a[i-1],"Buzz");else sprintf(a[i-1],"%d",i);}return a;}
/* 1480. Running Sum of 1D Array */
int* runningSum(int* nums,int n,int* returnSize){int*a=malloc(n*sizeof(int)),s=0;*returnSize=n;for(int i=0;i<n;i++)a[i]=(s+=nums[i]);return a;}
/* 1672. Richest Customer Wealth */
int maximumWealth(int** accounts,int rows,int* cols){int best=0;for(int i=0;i<rows;i++){int s=0;for(int j=0;j<cols[i];j++)s+=accounts[i][j];if(s>best)best=s;}return best;}
/* 1365. How Many Numbers Are Smaller Than the Current Number */
int* smallerNumbersThanCurrent(int* nums,int n,int* returnSize){int*a=malloc(n*sizeof(int));*returnSize=n;for(int i=0;i<n;i++){a[i]=0;for(int j=0;j<n;j++)if(nums[j]<nums[i])a[i]++;}return a;}
/* 1295. Find Numbers with Even Number of Digits */
int findNumbers(int* nums,int n){int count=0;for(int i=0;i<n;i++){int x=nums[i],d=0;do{d++;x/=10;}while(x);if(d%2==0)count++;}return count;}
/* 1929. Concatenation of Array */
int* getConcatenation(int* nums,int n,int* returnSize){int m=2*n,*a=malloc(m*sizeof(int));*returnSize=m;for(int i=0;i<m;i++)a[i]=nums[i%n];return a;}
/* 1512. Number of Good Pairs */
int numIdenticalPairs(int* nums,int n){int ans=0;for(int i=0;i<n;i++)for(int j=i+1;j<n;j++)if(nums[i]==nums[j])ans++;return ans;}
/* 121. Best Time to Buy and Sell Stock */
int maxProfit(int* prices,int n){int low=prices[0],best=0;for(int i=1;i<n;i++){if(prices[i]-low>best)best=prices[i]-low;if(prices[i]<low)low=prices[i];}return best;}
/* 217. Contains Duplicate */
static int cmpInt(const void*a,const void*b){int x=*(const int*)a,y=*(const int*)b;return (x>y)-(x<y);}
bool containsDuplicate(int* nums,int n){qsort(nums,n,sizeof(int),cmpInt);for(int i=1;i<n;i++)if(nums[i]==nums[i-1])return true;return false;}
/* 283. Move Zeroes */
void moveZeroes(int* nums,int n){int w=0;for(int i=0;i<n;i++)if(nums[i])nums[w++]=nums[i];while(w<n)nums[w++]=0;}
/* 125. Valid Palindrome */
bool isPalindrome(char* s){int l=0,r=(int)strlen(s)-1;while(l<r){while(l<r&&!isalnum((unsigned char)s[l]))l++;while(l<r&&!isalnum((unsigned char)s[r]))r--;if(tolower((unsigned char)s[l++])!=tolower((unsigned char)s[r--]))return false;}return true;}
/* 268. Missing Number */
int missingNumber(int* nums,int n){int x=n;for(int i=0;i<n;i++)x^=i^nums[i];return x;}
/* 15. 3Sum */
static int cmp3(const void*a,const void*b){int x=*(const int*)a,y=*(const int*)b;return (x>y)-(x<y);}
int** threeSum(int* nums,int n,int* returnSize,int** returnColumnSizes){int cap=16,k=0;int**out=malloc(cap*sizeof(int*));int*cols=malloc(cap*sizeof(int));qsort(nums,n,sizeof(int),cmp3);for(int i=0;i<n-2;i++){if(i&&nums[i]==nums[i-1])continue;int l=i+1,r=n-1;while(l<r){long s=(long)nums[i]+nums[l]+nums[r];if(s<0)l++;else if(s>0)r--;else{if(k==cap){cap*=2;out=realloc(out,cap*sizeof(int*));cols=realloc(cols,cap*sizeof(int));}out[k]=malloc(3*sizeof(int));out[k][0]=nums[i];out[k][1]=nums[l];out[k][2]=nums[r];cols[k++]=3;int x=nums[l],y=nums[r];while(l<r&&nums[l]==x)l++;while(l<r&&nums[r]==y)r--;}}}*returnSize=k;*returnColumnSizes=cols;return out;}
/* 238. Product of Array Except Self */
int* productExceptSelf(int* nums,int n,int* returnSize){int*a=malloc(n*sizeof(int)),p=1;*returnSize=n;for(int i=0;i<n;i++){a[i]=p;p*=nums[i];}p=1;for(int i=n-1;i>=0;i--){a[i]*=p;p*=nums[i];}return a;}
