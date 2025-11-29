#include <iostream>
using namespace std;

int main() {
    int quantity;
    float price;
    
    cout << "Nhap so luong san pham: ";
    cin >> quantity;

    cout << "Nhap gia 1 san pham: ";
    cin >> price;

    float total = quantity * price;
    float discount = 0;

    if (quantity >= 7)
        discount = 0.30;
    else if (quantity >= 5)
        discount = 0.20;
    else if (quantity >= 3)
        discount = 0.10;

    float finalPrice = total - total * discount;

    cout << "Tong tien truoc giam: " << total << " VND\n";
    cout << "Giam gia: " << discount * 100 << "%\n";
    cout << "Tong tien thanh toan: " << finalPrice << " VND\n";

    return 0;
}

