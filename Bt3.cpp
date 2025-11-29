#include <iostream>
using namespace std;

int main() {
    int days;
    long long salary;

    cout << "Nhap so ngay lam viec: ";
    cin >> days;

    if (days < 0) {
        cout << "So ngay lam viec khong hop le!" << endl;
        return 0;
    }

    salary = days * 300000;

    cout << "\nLuong nhan vien: " << salary << " VND" << endl;

    if (days < 10) {
        cout << "Canh bao: So ngay lam viec it" << endl;
    }

    return 0;
}

