#include <stdio.h>

int knapsack(int W, int wt[], int val[], int n) {
    int K[n + 1][W + 1];
    for (int i = 0; i <= n; i++) {
        for (int w = 0; w <= W; w++) {
            if (i == 0 || w == 0) {
                K[i][w] = 0;
            } else if (wt[i - 1] <= w) {
                if (val[i - 1] + K[i - 1][w - wt[i - 1]] > K[i - 1][w])
                    K[i][w] = val[i - 1] + K[i - 1][w - wt[i - 1]];
                else
                    K[i][w] = K[i - 1][w];
            } else {
                K[i][w] = K[i - 1][w];
            }
        }
    }
    return K[n][W];
}

int main() {
    int n, W;
    printf("Enter number of items: ");
    scanf("%d", &n);
    int val[n], wt[n];
    printf("Enter values of items:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &val[i]);
    printf("Enter weights of items:\n");
    for (int i = 0; i < n; i++)
        scanf("%d", &wt[i]);
    printf("Enter maximum capacity of knapsack: ");
    scanf("%d", &W);
    printf("Maximum value in knapsack = %d\n", knapsack(W, wt, val, n));
    return 0;
}
