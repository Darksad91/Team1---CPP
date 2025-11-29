#include <iostream>
using namespace std;

int main() {
    int kWh;
    long long total = 0;

    cout << "Nhap so kWh tieu thu: ";
    cin >> kWh;

    if (kWh < 0) {
        cout << "So kWh khong hop le!" << endl;
        return 0;
    }

    if (kWh < 100) {
        total = kWh * 1500;
    }
    else if (kWh <= 200) {
        total = kWh * 2000;
    }
    else {
        total = kWh * 2500;
    }

    cout << "\nTien dien phai tra: " << total << " VND\n";

    return 0;
}

