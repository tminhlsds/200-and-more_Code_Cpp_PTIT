#include <bits/stdc++.h>
using namespace std;

long long gcd(long long a, long long b){
    while(b != 0){
        long long r = a % b;
        a = b;
        b = r;
    }
    return a;
}

int main(){
    int n, m;
    cin >> n >> m;
    
    int a[n];
    for(int i = 0; i < n; i++)
        cin >> a[i];
  
    long long g = a[0];
    for(int i = 1; i < n; i++)
        g = gcd(g, a[i]);
    
    int res[m];
    int cnt = 0;
    
    for(int k = 1; k <= m; k++){
        if(gcd(g, k) == 1) res[cnt++] = k;
    }
    
    cout << cnt << "\n";
    for(int i = 0; i < cnt; i++){
        if(i > 0) cout << " ";
        cout << res[i];
    }
    cout << "\n";
    
    return 0;
}

