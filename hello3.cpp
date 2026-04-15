#include <iostream>
#include <string>
#include<iomanip>
using namespace std;
struct hocsinh {
    string hoten;
    float dtb;
};
int main() {
    hocsinh hs;
    int n;
    cin >> n;
    hocsinh ds[1000];
       cin.ignore();
    for (int i = 0; i < n; i++) {

        getline(cin, ds[i].hoten);

        cin >>  ds[i].dtb;
        cin.ignore();

    }

   for (int i = 0; i < n; i++) {
       cout << fixed << setprecision(1) << ds[i].hoten << ", " << ds[i].dtb << endl;
   }
    cout << "***"<< endl;
    float tong = 0;
    for (int i = 0; i < n; i++) {
        tong += ds[i].dtb;
    }
    float tbc = tong / n;


    cout << fixed << setprecision(2)  << tbc  << endl;
    cout << "***"<< endl;
    float max = ds[0].dtb;
    int vitri = 0;
    for (int i = 1; i < n; i++) {
        if (ds[i].dtb > max) {
            max = ds[i].dtb;
            vitri = i;
        }
    }
   cout << fixed << setprecision(1)
    << ds[vitri].hoten << ", "
    << ds[vitri].dtb << endl;

    cout << "***"<< endl;

    int k;
    cin >> k;
    if (k >= 1 && k <= n) {
        cout << fixed << setprecision(1) << ds[k-1].hoten << ", "
        << ds[k-1].dtb << endl;
    }
    return 0;
}