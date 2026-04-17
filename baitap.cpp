#include<iostream>
#include<string>
#include<cctype>
#include<iomanip>
using namespace std;
int main() {
    string s;
    while (cin >> s) {
        if (s.empty()) {
            cout << 0 << endl;
            continue;
        }
        int dem = 1;
        for (char c : s ) {
            if (isupper(c)) {
                dem++;
            }
        }
        cout << dem << endl;
    }
    return 0;
}