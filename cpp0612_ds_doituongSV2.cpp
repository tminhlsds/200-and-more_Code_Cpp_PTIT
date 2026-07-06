#include <bits/stdc++.h>
using namespace std;

int count_sv = 0;

class SinhVien {
private:
    string maSV, hoTen, lop, ngaySinh;
    float gpa;

public:
    SinhVien() {
        this->maSV = this->hoTen = this->lop = this->ngaySinh = "";
        this->gpa = 0;
    }
    void chuanHoaTen() {
        stringstream ss(this->hoTen);
        string word, res = "";
        while (ss >> word) {
            transform(word.begin(), word.end(), word.begin(), ::tolower);
            word[0] = toupper(word[0]);
            res += word + " ";
        }
        res.pop_back(); 
        this->hoTen = res;
    }
    friend istream& operator >> (istream& in, SinhVien& a) {
        count_sv++;
        string s = to_string(count_sv);
        while (s.length() < 3) s = "0" + s;
        a.maSV = "B20DCCN" + s;

        in >> ws;
        getline(in, a.hoTen);
        in >> a.lop >> a.ngaySinh >> a.gpa;
        a.chuanHoaTen();
        if (a.ngaySinh[1] == '/') a.ngaySinh = "0" + a.ngaySinh;
        if (a.ngaySinh[4] == '/') a.ngaySinh.insert(3, "0");

        return in;
    }
    friend ostream& operator << (ostream& out, const SinhVien& a) {
        out << a.maSV << " " << a.hoTen << " " << a.lop << " " << a.ngaySinh << " ";
        out << fixed << setprecision(2) << a.gpa << endl;
        return out;
    }

    float getGpa() const {
        return this->gpa;
    }
};

bool compare(SinhVien a, SinhVien b) {
    return a.getGpa() > b.getGpa();
}

void sapxep(SinhVien ds[], int N) {
    sort(ds, ds + N, compare);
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

