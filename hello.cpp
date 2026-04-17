#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

struct nhanvien {
    string hoten;
    int ngaysinh, thangsinh, namsinh;
    float hesoluong;
};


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

    int minNam = ds[0].namsinh;
    int vitri = 0;
    for (int i = 0; i < n; i++) {
        if (minNam > ds[i].namsinh) {
            minNam = ds[i].namsinh;
            vitri = i;
        }
    }
    cout << ds[vitri].hoten << ", "
    << ds[vitri].ngaysinh  <<"/"
    << ds[vitri].thangsinh << "/"
    << ds[vitri].namsinh << endl;

    cout << "***"<< endl;
    for (int i = 0; i < n; i++) {
        long long luong = 2340000 * ds[i].hesoluong;
        cout << ds[i].hoten << ", " << luong << endl;

    }



    return 0;

}