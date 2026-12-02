#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>
int maxProfit(int* prices,int pricesSize){int low=prices[0],best=0;for(int i=1;i<pricesSize;i++){if(prices[i]-low>best)best=prices[i]-low;if(prices[i]<low)low=prices[i];}return best;}
