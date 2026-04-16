#include <iostream>
#include <string>
#include <iomanip>
#include <algorithm>
using namespace std;

struct nhanvien {
    string hoten;
    int ngaysinh, thangsinh, namsinh;
    float hesoluong;
};
bool cmpTuoi(nhanvien a, nhanvien b) {
    return a.namsinh < b.namsinh;
}

int main() {
    int n;
    cin >> n;
    cin.ignore();

    nhanvien ds[1000];

    for (int i = 0; i < n; i++) {
        getline(cin, ds[i].hoten);

        cin.ignore(3);
        cin >> ds[i].ngaysinh;

        cin.ignore(3);
        cin >> ds[i].thangsinh;

        cin.ignore(3);
        cin >> ds[i].namsinh;

        cin.ignore(3);
        cin >> ds[i].hesoluong;

        cin.ignore();
    }

    for (int i = 0; i < n; i++) {
        cout << ds[i].hoten << " "
             << ds[i].ngaysinh << "/"
             << ds[i].thangsinh << "/"
             << ds[i].namsinh << " "
             << ds[i].hesoluong << endl;
    }
    cout << fixed << setprecision(2);

    sort(ds, ds+n, cmpTuoi );
    for (int i = 0; i < n; i++) {
        cout << ds[i].hoten << endl;
    }


    long long top1 = 0;
    long long top2 = 0;
    for (int i = 0; i < n; i++) {
        long long luong = 234000 * ds[i].hesoluong;

        if (luong > top1) {
            top1 = top2;
            top1 = luong;
        }else if (luong > top2) {
            top2 = luong;
        }

    }
    cout << top1 << " " << top2 << endl;


    return 0;

}