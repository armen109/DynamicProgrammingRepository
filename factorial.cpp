#include <iostream>
using namespace std;

const int N = 21;
long long memo[N];

long long factorial(int n) {
    if (memo[n] != -1) return memo[n];
    if (n == 0 || n == 1) return 1;
    return memo[n] = n * factorial(n - 1);
}

long long factorialIT(int n) {
    long long result = 1;
    for (int i = 2; i <= n; ++i)
        result *= i;
    return result;
}

int main() {
    int n=5;

    for (int i = 0; i < N; ++i) memo[i] = -1;

    cout << factorial(n) << endl;
    cout <<  factorialIT(n) << endl;

    return 0;
}