#include <iostream>
#include <string>
using namespace std;

struct Product {
    string id;
    string name;
    long price;
};

int main() {
    Product p;
    int choice;

    while (true) {
        cout << "\n*************QUAN LY SAN PHAM***************\n";
        cout << "1. Nhap thong tin san pham\n";
        cout << "2. Hien thi thong tin san pham\n";
        cout << "3. Tim kiem san pham theo ten\n";
        cout << "4. Cap nhat ten san pham\n";
        cout << "5. Thoat\n";
        cout << "Lua chon cua ban: ";

        cin >> choice;
        cin.ignore();

        if (choice == 1) {
            cout << "Nhap ma san pham: ";
            getline(cin, p.id);

            cout << "Nhap ten san pham: ";
            getline(cin, p.name);

            cout << "Nhap gia san pham: ";
            cin >> p.price;
            cin.ignore();
        }
        else if (choice == 2) {
            cout << "\n=== THONG TIN SAN PHAM ===\n";
            cout << "Ma: " << p.id << endl;
            cout << "Ten: " << p.name << endl;
            cout << "Gia: " << p.price << " VND\n";
        }
        else if (choice == 3) {
            string keyword;
            cout << "Nhap ten can tim: ";
            getline(cin, keyword);

            if (p.name == keyword) {
                cout << "\nTim thay san pham!\n";
                cout << "Ma: " << p.id << endl;
                cout << "Ten: " << p.name << endl;
                cout << "Gia: " << p.price << endl;
            } else {
                cout << "Khong co san pham!\n";
            }
        }
        else if (choice == 4) {
            cout << "Nhap ten moi: ";
            getline(cin, p.name);
            cout << "Cap nhat thanh cong!\n";
        }
        else if (choice == 5) {
            break;
        }
        else {
            cout << "Lua chon khong hop le!\n";
        }
    }

    return 0;
}

