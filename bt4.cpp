#include <iostream>
using namespace std;

int main() {
    int hoursPerWeek;
    cout << "Nhap so gio lam viec trong tuan: ";
    cin >> hoursPerWeek;

    if (hoursPerWeek < 0) {
        cout << "So gio khong hop le!\n";
        return 0;
    }

    int totalHours = hoursPerWeek * 4;
    cout << "Tong so gio lam viec trong thang: " << totalHours << endl;

    if (totalHours < 160)
        cout << "So gio lam viec it\n";
    else if (totalHours <= 200)
        cout << "Nhan vien lam viec du gio\n";
    else
        cout << "Nhan vien lam viec nhieu gio\n";

    return 0;
}

