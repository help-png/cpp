#include <iostream>
using namespace std;

const int MAX_ITEMS = 10;
const int MAX_CAPACITY = 50;

int main() {
    int n = 4; 
    int W = 7; 

    int weight[MAX_ITEMS] = {1, 3, 4, 5};
    int value[MAX_ITEMS]  = {1, 4, 5, 7};

    int dp[MAX_ITEMS + 1][MAX_CAPACITY + 1];

    for (int i = 0; i <= n; i++) {
        for (int w = 0; w <= W; w++) {
            if (i == 0 || w == 0)
                dp[i][w] = 0;
            else if (weight[i - 1] <= w)
                dp[i][w] = (value[i - 1] + dp[i - 1][w - weight[i - 1]] > dp[i - 1][w])
                            ? value[i - 1] + dp[i - 1][w - weight[i - 1]]
                            : dp[i - 1][w];
            else
                dp[i][w] = dp[i - 1][w];
        }
    }

    cout << "Maximum value in knapsack = " << dp[n][W] << "\n";

    cout << "Items included (index starts at 0): ";
    int res = dp[n][W];
    int w = W;
    for (int i = n; i > 0 && res > 0; i--) {
        if (res == dp[i - 1][w])
            continue;
        else {
            cout << (i - 1) << " ";
            res -= value[i - 1];
            w -= weight[i - 1];
        }
    }

    cout << "\n";
    return 0;
}





//Write a program to solve the 0-1 knapsack problem using Dynamic Programming.