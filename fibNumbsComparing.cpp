#include <iostream>
#include <chrono>
using namespace std;
using namespace chrono;

long long fibBU(int n){
    long long memo[100];
    memo[0]= 0;
    memo[1]=1;
    for (int i = 2; i <= n; i++){
        memo[i]=memo[i-1]+memo[i-2];
    }
    return memo[n];
}

const int N = 100;
long long int memo[N];

int fibTD(int n){
    if (memo[n] != -1)return memo[n];
    if (n == 0 || n== 1)return n;
    return memo[n]= fibTD(n-1) + fibTD(n-2);
}

int main(){
    int n;
    cout << "Enter n (0 ≤ n ≤ 90): ";
    cin >> n;

    //used ChaTGPT for measuring 
    fill(memo, memo + N, -1);
    auto start_td = high_resolution_clock::now();
    long long res_td = fibTD(n);
    auto end_td = high_resolution_clock::now();
    auto dur_td = duration_cast<nanoseconds>(end_td - start_td).count();

    auto start_bu = high_resolution_clock::now();
    long long res_bu = fibBU(n);
    auto end_bu = high_resolution_clock::now();
    auto dur_bu = duration_cast<nanoseconds>(end_bu - start_bu).count();

    cout << "\nTop-Down result: " << res_td << ", Time: " << dur_td << " ns\n";
    cout << "Bottom-Up result: " << res_bu << ", Time: " << dur_bu << " ns\n";

    return 0;
}