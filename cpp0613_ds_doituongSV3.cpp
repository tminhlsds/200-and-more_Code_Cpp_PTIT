#include <bits/stdc++.h>
using namespace std;
int cnt=0;

class SinhVien{
private:
	string msv,ten,lop,ngaysinh;
	float gpa;
public:
	SinhVien(){
		this->msv=this->ten=this->lop=this->ngaysinh="";
		this->gpa=0;
	}
	void chuanhoaten(){
		stringstream ss(this->ten);
		string word,res="";
		while(ss>>word){
			for (int i = 0; i < word.length(); i++) word[i] = tolower(word[i]);
			word[0]=toupper(word[0]);
			res += word + " ";
		}
		res.pop_back();
		ten = res;
	}
	void chuanhoangay(){
		if(ngaysinh[1]=='/') ngaysinh= "0"+ngaysinh;
		if(ngaysinh[4]=='/') ngaysinh.insert(3,"0");
	}
	
	friend istream& operator>>(istream& is,SinhVien& sv){
		cnt++;
		string s=to_string(cnt);
		while(s.length()<3) s="0"+s;
		sv.msv="B20DCCN"+s;
		is>>ws;
		getline(is,sv.ten);
		
		is>>sv.lop>>sv.ngaysinh>>sv.gpa;
		sv.chuanhoaten();
		sv.chuanhoangay();
		return is;
	}
	friend ostream& operator<<(ostream& os, SinhVien& sv){
		os<<sv.msv<<" "<<sv.ten<<" "<<sv.lop<<" "<<sv.ngaysinh<<" "<<fixed<<setprecision(2)<<sv.gpa<<endl;
		return os;
	}		
	float getgpa(){
		return gpa;
	}
};
bool cmp(SinhVien a,SinhVien b){
	return a.getgpa()>b.getgpa();
}
void sapxep(SinhVien ds[],int N){
	sort(ds,ds+N,cmp);
}

int main(){
    SinhVien ds[50];
    int N, i;
    cin >> N;
    for(i=0;i<N;i++){
        cin >> ds[i];
    }
    sapxep(ds, N);
    for(i=0;i<N;i++){
        cout << ds[i];
    }
    return 0;
}

