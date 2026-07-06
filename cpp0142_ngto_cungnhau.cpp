#include <bits/stdc++.h>
using namespace std;

long long gcd(long long a, long long b){
    while(b){
        long long r = a % b;
        a = b;
        b = r;
    }
    return a;
}

bool isPrime(int n){
    if(n < 2) return false;
    for(int i = 2; i * i <= n; i++){
        if(n % i == 0) return false;
    }
    return true;
}

int main(){
    int t;
    cin >> t;
    while(t--){
        int x;
        cin >> x;
        int cnt = 0;
        for(int k = 1; k <= x; k++){
            if(gcd(x, k) == 1) cnt++;
        } 
        if(isPrime(cnt)) cout << 1 << endl;
        else cout << 0 << endl;
    }
}
