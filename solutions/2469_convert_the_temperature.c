double* convertTemperature(double celsius, int* returnSize) {
    double* answer = malloc(2 * sizeof(double));
    answer[0] = celsius + 273.15;
    answer[1] = celsius * 1.8 + 32.0;
    *returnSize = 2;
    return answer;
}
