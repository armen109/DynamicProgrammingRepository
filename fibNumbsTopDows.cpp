#include <iostream>
using namespace std;

const int N = 100;
long long int memo[N];

int fib(int n){
    if (memo[n] != -1)return memo[n];
    if (n == 0 || n== 1)return n;
    return memo[n]= fib(n-1) + fib(n-2);
}

int main(){
    for(int i = 0;i<N;i++) memo[i]=-1;
    cout << fib(7);
    return 0;
}
