#include <iostream>
#include <chrono>
using namespace std;
using namespace chrono;

const int N = 46;
long long int memo[N];

int topDown(int n){
    if (memo[n] != -1)return memo[n];
    if (n == 1)return 1;
    if (n == 2)return 2;
    return memo[n]= topDown(n-1) + topDown(n-2);
}

int bottomUp(int n) {
    if (n == 1) return 1;
    if (n == 2) return 2;
    int prev1 = 2, prev2 = 1, current;
    for (int i = 3; i <= n; ++i) {
        current = prev1 + prev2;
        prev2 = prev1;
        prev1 = current;
    }
    return current;
}

int main(){
    int n=14;

    for (int i = 0; i < N; ++i) memo[i] = -1;

    auto start_td = high_resolution_clock::now();
    int res_td = topDown(n);
    auto end_td = high_resolution_clock::now();
    auto dur_td = duration_cast<nanoseconds>(end_td - start_td).count();

    auto start_bu = high_resolution_clock::now();
    int res_bu = bottomUp(n);
    auto end_bu = high_resolution_clock::now();
    auto dur_bu = duration_cast<nanoseconds>(end_bu - start_bu).count();

    cout <<  res_td <<  dur_td << endl;
    cout <<  res_bu <<  dur_bu << endl;
}
