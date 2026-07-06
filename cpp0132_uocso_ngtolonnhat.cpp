#include <bits/stdc++.h>
using namespace std;
long long ngto(long long n){
    long long res = 1;
    for(long long i = 2; i * i <= n; i++){
        while(n % i == 0){
            res = i;
            n /= i;
        }
    }
    if(n > 1) res = n;
    return res;
}

int main(){
	int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        cout<<ngto(n)<<endl;
    }

}

