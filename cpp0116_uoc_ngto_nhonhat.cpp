#include <bits/stdc++.h>
using namespace std;

const int MAXN = 10001;
int spf[MAXN]; 

void sieve(){

    for(int i = 1; i < MAXN; i++){
        spf[i] = i;
    }

    for(int i = 2; i < MAXN; i += 2){
        spf[i] = 2;
    }
    for(int i = 3; i * i < MAXN; i += 2){
        if(spf[i] == i){ 
            for(int j = i * i; j < MAXN; j += i){
                if(spf[j] == j) 
                    spf[j] = i;
            }
        }
    }
}

int main(){
    sieve();
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        for(int i = 1; i <= n; i++){
            cout << spf[i]<<" ";
        }
        cout << "\n";
    }
    return 0;
}



