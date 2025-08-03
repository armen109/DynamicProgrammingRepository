#include <iostream>
#include <vector>
#include <chrono>
using namespace std;
using namespace chrono;

long long countPaths(int m, int n) {
    vector<vector<long long>> dp(m, vector<long long>(n, 1));

    for (int i = 1; i < m; ++i)
        for (int j = 1; j < n; ++j)
            dp[i][j] = dp[i - 1][j] + dp[i][j - 1];

    return dp[m - 1][n - 1];
}

int main() {
    int m=10, n=11;


    auto start = high_resolution_clock::now();
    long long result = countPaths(m, n);
    auto end = high_resolution_clock::now();

    duration<double, milli> duration_ms = end - start;

    cout << result << endl;
    cout<< duration_ms.count() << endl;

    return 0;
}