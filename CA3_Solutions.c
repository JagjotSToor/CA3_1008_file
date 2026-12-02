/* BCA First Year CA3: all 16 LeetCode C solutions. */
/* 0015_3sum */
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>
int cmp3(const void*a,const void*b){int x=*(const int*)a,y=*(const int*)b;return (x>y)-(x<y);}
int** threeSum(int* nums,int n,int* returnSize,int** returnColumnSizes){int cap=16,k=0;int**out=malloc(cap*sizeof(int*));int*cols=malloc(cap*sizeof(int));qsort(nums,n,sizeof(int),cmp3);for(int i=0;i<n-2;i++){if(i&&nums[i]==nums[i-1])continue;int l=i+1,r=n-1;while(l<r){long s=(long)nums[i]+nums[l]+nums[r];if(s<0)l++;else if(s>0)r--;else{if(k==cap){cap*=2;out=realloc(out,cap*sizeof(int*));cols=realloc(cols,cap*sizeof(int));}out[k]=malloc(3*sizeof(int));out[k][0]=nums[i];out[k][1]=nums[l];out[k][2]=nums[r];cols[k++]=3;int x=nums[l],y=nums[r];while(l<r&&nums[l]==x)l++;while(l<r&&nums[r]==y)r--;}}}*returnSize=k;*returnColumnSizes=cols;return out;}

/* 0121_best_time_stock */
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>
int maxProfit(int* prices,int pricesSize){int low=prices[0],best=0;for(int i=1;i<pricesSize;i++){if(prices[i]-low>best)best=prices[i]-low;if(prices[i]<low)low=prices[i];}return best;}

/* 0125_valid_palindrome */
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>
bool isPalindrome(char* s){int l=0,r=strlen(s)-1;while(l<r){while(l<r&&!isalnum((unsigned char)s[l]))l++;while(l<r&&!isalnum((unsigned char)s[r]))r--;if(tolower((unsigned char)s[l++])!=tolower((unsigned char)s[r--]))return false;}return true;}

/* 0217_contains_duplicate */
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>
int cmpInt(const void*a,const void*b){int x=*(const int*)a,y=*(const int*)b;return (x>y)-(x<y);}
bool containsDuplicate(int* nums,int numsSize){qsort(nums,numsSize,sizeof(int),cmpInt);for(int i=1;i<numsSize;i++)if(nums[i]==nums[i-1])return true;return false;}

/* 0238_product_except_self */
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>
int* productExceptSelf(int* nums,int n,int* returnSize){int*a=malloc(n*sizeof(int));*returnSize=n;int p=1;for(int i=0;i<n;i++){a[i]=p;p*=nums[i];}p=1;for(int i=n-1;i>=0;i--){a[i]*=p;p*=nums[i];}return a;}

/* 0268_missing_number */
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>
int missingNumber(int* nums,int numsSize){int x=numsSize;for(int i=0;i<numsSize;i++)x^=i^nums[i];return x;}

/* 0283_move_zeroes */
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>
void moveZeroes(int* nums,int numsSize){int w=0;for(int i=0;i<numsSize;i++)if(nums[i]!=0)nums[w++]=nums[i];while(w<numsSize)nums[w++]=0;}

/* 0412_fizz_buzz */
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>
char** fizzBuzz(int n, int* returnSize) {
    char **a = malloc(n * sizeof(char*)); *returnSize = n;
    for (int i=1;i<=n;i++) { a[i-1]=malloc(9); if(i%15==0) strcpy(a[i-1],"FizzBuzz"); else if(i%3==0) strcpy(a[i-1],"Fizz"); else if(i%5==0) strcpy(a[i-1],"Buzz"); else sprintf(a[i-1],"%d",i); }
    return a;
}

/* 1295_even_digit_numbers */
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>
int findNumbers(int* nums,int numsSize){int count=0;for(int i=0;i<numsSize;i++){int n=nums[i],d=0;do{d++;n/=10;}while(n);if(d%2==0)count++;}return count;}

/* 1365_smaller_numbers */
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>
int* smallerNumbersThanCurrent(int* nums,int numsSize,int* returnSize){
 int *a=malloc(numsSize*sizeof(int));*returnSize=numsSize;for(int i=0;i<numsSize;i++){a[i]=0;for(int j=0;j<numsSize;j++)if(nums[j]<nums[i])a[i]++;}return a;
}

/* 1480_running_sum */
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>
int* runningSum(int* nums, int numsSize, int* returnSize) {
    int *a=malloc(numsSize*sizeof(int)); *returnSize=numsSize; int s=0;
    for(int i=0;i<numsSize;i++) a[i]=(s+=nums[i]); return a;
}

/* 1512_good_pairs */
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>
int numIdenticalPairs(int* nums,int numsSize){int ans=0;for(int i=0;i<numsSize;i++)for(int j=i+1;j<numsSize;j++)if(nums[i]==nums[j])ans++;return ans;}

/* 1672_richest_customer_wealth */
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>
int maximumWealth(int** accounts, int accountsSize, int* accountsColSize) {
    int best=0; for(int i=0;i<accountsSize;i++){int s=0;for(int j=0;j<accountsColSize[i];j++)s+=accounts[i][j];if(s>best)best=s;} return best;
}

/* 1929_concatenation_array */
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>
int* getConcatenation(int* nums,int numsSize,int* returnSize){int n=2*numsSize;int*a=malloc(n*sizeof(int));*returnSize=n;for(int i=0;i<n;i++)a[i]=nums[i%numsSize];return a;}

/* 2235_add_two_integers */
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>
int sum(int num1, int num2) { return num1 + num2; }

/* 2469_convert_the_temperature */
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>
double* convertTemperature(double celsius, int* returnSize) {
    double *ans = malloc(2 * sizeof(double));
    ans[0] = celsius + 273.15; ans[1] = celsius * 1.8 + 32.0;
    *returnSize = 2; return ans;
}

