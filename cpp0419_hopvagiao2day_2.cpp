#include<bits/stdc++.h>
using namespace std;

int main(){
    int T;
    cin >> T;
    while(T--){
        int n, m;
        cin >> n >> m;
        vector<int> a(n), b(m);
        for(int i = 0; i < n; i++) cin >> a[i];
        for(int i = 0; i < m; i++) cin >> b[i];
        sort(a.begin(),a.end());
        sort(b.begin(),b.end());
    
        vector<int> unionVec, interVec;
        set_union(a.begin(), a.end(), b.begin(), b.end(), back_inserter(unionVec));
        set_intersection(a.begin(), a.end(), b.begin(), b.end(), back_inserter(interVec));
        
        for(int i = 0; i < unionVec.size(); i++){
            if(i) cout << " ";
            cout << unionVec[i];
        }
        cout << "\n";
        
        for(int i = 0; i < interVec.size(); i++){
            if(i) cout << " ";
            cout << interVec[i];
        }
        cout << "\n";
    }
    return 0;
}

