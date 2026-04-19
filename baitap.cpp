#include<iostream>
#include<cctype>
#include<algorithm>

using namespace std;

struct sinhvien {
    string masv, hoten, sdt;
    int namsinh;
};

string chuanhoa(string s) {
    for (int i = 0; i < s.size(); i++) {
        s[i] = tolower(s[i]);
    }

    s[0] = toupper(s[0]);

    for (int i = 1; i < s.size(); i++) {
        if (s[i-1] == ' ') {
            s[i] = toupper(s[i]);
        }
    }

    return s;
}

void hamnhap(sinhvien ds[], int n) {
    cin.ignore();
    for (int i = 0; i < n; i++) {
        cin >> ds[i].masv;
        cin.ignore();
        getline(cin, ds[i].hoten);
        cin >> ds[i].namsinh;
        cin >> ds[i].sdt;
        cin.ignore();
    }
}

void xuatTen(sinhvien ds[], int n) {
    for (int i = 0; i < n; i++) {
        cout << chuanhoa(ds[i].hoten) << endl;
    }
}

void sapxep(sinhvien ds[], int n) {
    for (int i = 0; i < n-1; i++) {
        for (int j = i+1; j < n; j++) {
            if (ds[i].namsinh > ds[j].namsinh) {
                swap(ds[i], ds[j]);
            }
        }
    }
}

void hamxuat(sinhvien ds[], int n) {
    for (int i = 0; i < n; i++) {
        cout << ds[i].masv << " "
             << chuanhoa(ds[i].hoten) << " "
             << ds[i].namsinh << " "
             << ds[i].sdt << endl;
    }
}

int main() {
    int n;
    cin >> n;

    sinhvien ds[100];

    hamnhap(ds, n);
    xuatTen(ds, n);
    sapxep(ds, n);
    hamxuat(ds, n);

    return 0;
}