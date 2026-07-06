#include <bits/stdc++.h>
using namespace std;

int main(){
    int t;
    cin >> t;
    while(t--){
        int n;
        cin >> n;
        vector<long long> a(n);
        set<long long> s;
        for(int i = 0; i < n; i++){
            cin >> a[i];
            s.insert(a[i]);
        }

        for(int i = 0; i < n; i++){
            if(s.count(i)){
                cout << i;
            } else {
                cout << -1;
            }
            if(i < n-1) cout << " ";
        }
        cout << endl;
    }
}
