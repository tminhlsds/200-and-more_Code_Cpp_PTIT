#include<bits/stdc++.h>
using namespace std;

int main(){
    string s, word;
    
    getline(cin, s);     
    getline(cin, word); 
    stringstream ss(s);
    
    string result = "";  
    string token;        
    bool first = true;  
  
    while(ss >> token){
        if(token != word){          
            if(!first) result += " "; 
            result += token;         
            first = false;
        }
    }
    
    cout << result;
    return 0;
}


