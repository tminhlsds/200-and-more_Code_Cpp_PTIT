#include <bits/stdc++.h>
using namespace std;
int cnt=0;

class NhanVien{
private:
	string ma,ten,gioitinh,ngaysinh,dc,mst,hd;
public:
	NhanVien(){
		ma=ten=gioitinh=ngaysinh=dc=mst=hd="";
	}
	friend istream& operator>>(istream& is,NhanVien& nv){
		cnt++;
		string s=to_string(cnt);
		while(s.length()<5) s="0"+s;
		nv.ma=s;
		
		is>>ws;
		getline(is,nv.ten);
		is>>nv.gioitinh>>nv.ngaysinh;
		is>>ws;
		getline(is,nv.dc);
		is>>nv.mst>>nv.hd;
		return is;
	}
	friend ostream& operator<<(ostream& os,NhanVien& nv){
		os<<nv.ma<<" "<<nv.ten<<" "<<nv.gioitinh<<" "<<nv.ngaysinh<<" "<<nv.dc<<" "<<nv.mst<<" "<<nv.hd<<endl;
		return os;
	}
	
	string getNgaySinh() const { return ngaysinh; }
};
bool compare(const NhanVien& a, const NhanVien& b) {
    string nsa = a.getNgaySinh().substr(6,4)  // yyyy
               + a.getNgaySinh().substr(0,2)  // mm  
               + a.getNgaySinh().substr(3,2); // dd  
    string nsb = b.getNgaySinh().substr(6,4)
               + b.getNgaySinh().substr(0,2)  
               + b.getNgaySinh().substr(3,2); 
    return nsa < nsb;
}

void sapxep(NhanVien ds[], int N) {
    sort(ds, ds + N, compare);
}


int main(){
    NhanVien ds[50];
    int N,i;
    cin >> N;
    for(i=0;i<N;i++) cin >> ds[i];
    sapxep(ds, N);
    for(i=0;i<N;i++) cout << ds[i];
    return 0;
}

