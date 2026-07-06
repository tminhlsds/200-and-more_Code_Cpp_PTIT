#include <bits/stdc++.h>
using namespace std;
struct SinhVien{
	string msv,ten,lop,ngaysinh;
	float gpa;
};

string taoma(int i){
	string so=to_string(i);
	while(so.size()<3) so="0"+so;
	return "B20DCCN"+so;
}

string chuanhoangay(string s) {
    for (char &c : s){
        if (c == '/' || c == '-') c = ' '; 
	}
    stringstream ss(s);
    string dd, mm, yyyy;
    ss >> dd >> mm >> yyyy;

    if (dd.size() == 1) dd = "0" + dd;
    if (mm.size() == 1) mm = "0" + mm;

    return dd + "/" + mm + "/" + yyyy;
}

string chuanhoaten(string s){
	stringstream ss(s);
	string word,res="";
	while(ss>>word){
		word[0]=toupper(word[0]);
		for(int i=1;i<word.size();i++){
			word[i]=tolower(word[i]);
		}
		res+=word+" ";
	}
	if(!res.empty()) res.pop_back();
	return res;
}

void nhap(SinhVien ds[],int N){
	cin.ignore();
	for(int i=0;i<N;i++){
		ds[i].msv=taoma(i+1);
		string hoten;
		getline(cin,hoten);
		ds[i].ten=chuanhoaten(hoten);
		
		getline(cin,ds[i].lop);
		
		string ngay;
		getline(cin,ngay);
		ds[i].ngaysinh=chuanhoangay(ngay);
		cin>>ds[i].gpa;
		cin.ignore();
	}
}
bool cmp(SinhVien a,SinhVien b){
	return a.gpa>b.gpa;
}
void sapxep(SinhVien ds[],int N){
	sort(ds,ds+N,cmp);
}

void in(SinhVien ds[],int N){
	for(int i=0;i<N;i++){
		cout<<ds[i].msv<<" "<<ds[i].ten<<" "<<ds[i].lop<<" "<<ds[i].ngaysinh<<" "<<fixed<<setprecision(2)<<ds[i].gpa<<endl;
	}
}
int main(){
	struct SinhVien ds[50];
    int N;
    cin >> N;
    nhap(ds, N);
    in(ds, N);
    return 0;
}


