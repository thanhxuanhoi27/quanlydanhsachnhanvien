#include <iostream>
#include<string>
using namespace std;
struct nhanvien {
    string hoten;
    int ngaysinh;
    int thangsinh;
    int namsinh;
    double hesoluong;
};
int main () {
    int n;
    cin >>n;
    nhanvien ds[1000];
    cin.ignore();
    for (int i = 0; i < n; i++) {
        getline(cin, ds[i]. hoten);

        cin >> ds[i].ngaysinh ;
        cin >> ds[i].thangsinh;
        cin >> ds[i].namsinh;
        cin >> ds[i].hesoluong;
        cin.ignore();

    }
    for (int i = 0; i < n; i++) {
        cout << ds[i].hoten << " "
        << ds[i].ngaysinh  <<"/"
        <<ds[i].thangsinh << "/"
        << ds[i].namsinh << " "
        << ds[i].hesoluong << endl;
    }

    int max = ds[0].namsinh;
    int vitri = 0;
    for (int i = 0; i < n; i++) {
        if ( ds[i].namsinh < max) {
            max = ds[i].namsinh;
            vitri = i;
        }
    }

    cout << "***" << endl;
    cout << ds[vitri].hoten << endl;

    for (int i = 0; i < n; i++) {
        long long luong = 234000 * ds[i].hesoluong;
        cout << ds[i].hoten << ", " << luong << endl;
    }






    return 0;
}