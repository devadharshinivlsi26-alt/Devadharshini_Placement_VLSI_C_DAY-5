#include <stdio.h>

void calcSumAvg(int arr[], int n, int *sum, double *avg) {
    *sum = 0;
    for (int i = 0; i < n; i++) {
        *sum += arr[i];
    }
    *avg = (n > 0) ? (double)(*sum) / n : 0.0;
}

int main() {
    int n, arr[100], sum;
    double avg;
    printf("Enter number of elements: ");
    scanf("%d", &n);
    printf("Enter elements: ");
    for (int i = 0; i < n; i++) scanf("%d", &arr[i]);

    calcSumAvg(arr, n, &sum, &avg);
    printf("Sum = %d, Average = %.2f\n", sum, avg);
    return 0;
}
