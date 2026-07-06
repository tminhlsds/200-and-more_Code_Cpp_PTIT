#include <bits/stdc++.h>
using namespace std;

int main(){
    freopen("DATA1.in","r",stdin);
    set<string> s1, s2,hop;
    string s;
    while(cin >> s){
    	for(int i=0;i<s.size();i++){
    		s[i]=tolower(s[i]);
    	}
    	s1.insert(s); hop.insert(s);
    }		

    freopen("DATA2.in","r",stdin);
    cin.clear(); 
    while(cin >> s){
    	for(int i=0;i<s.size();i++){
    		s[i]=tolower(s[i]);
    	}
    	s2.insert(s);
    	hop.insert(s);
    }
    for(string t : hop){
    	cout<<t<<" ";
	}
	cout<<endl;
	for(string t : s1){
		if(s2.count(t) != 0){
			cout<<t<<" ";
		}
	}
    return 0;
}
