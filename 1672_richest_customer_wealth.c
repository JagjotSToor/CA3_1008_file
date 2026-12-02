#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdbool.h>
#include <ctype.h>
int maximumWealth(int** accounts, int accountsSize, int* accountsColSize) {
    int best=0; for(int i=0;i<accountsSize;i++){int s=0;for(int j=0;j<accountsColSize[i];j++)s+=accounts[i][j];if(s>best)best=s;} return best;
}
