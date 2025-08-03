#include <iostream>
using namespace std;

long long fib(int n){
    long long memo[100];
    memo[0]= 0;
    memo[1]=1;
    for (int i = 2; i <= n; i++){
        memo[i]=memo[i-1]+memo[i-2];
    }
    return memo[n];
}

int main(){
    cout<<fib(7);


    return 0;
}