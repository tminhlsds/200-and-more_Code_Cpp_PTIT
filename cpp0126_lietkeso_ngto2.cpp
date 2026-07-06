#include <bits/stdc++.h>
using namespace std;

int ngto(int n){
    if(n < 2) return 0;
    for(int i = 2; i * i <= n; i++){
        if(n % i == 0) return 0;
    }
    return 1;
}

int main(){
    int T;
    cin >> T;

    while(T--){
        int M, N;
        cin >> M >> N;
        for(int i = M; i <= N; i++){
            if(ngto(i)) cout << i << " ";
        }
        cout << '\n';   
    }

    return 0;
}

