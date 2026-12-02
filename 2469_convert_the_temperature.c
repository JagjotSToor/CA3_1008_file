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
