#include <iostream>
using namespace std;

bool isPrime(int n) {
    if (n < 2) return false;
    for (int i = 2; i * i <= n; i++)
        if (n % i == 0) return false;
    return true;
}

bool isPerfect(int n) {
    int sum = 0;
    for (int i = 1; i < n; i++)
        if (n % i == 0) sum += i;
    return sum == n;
}

int main() {
    int choice, n;

    while (true) {
        cout << "\n********************MENU********************\n";
        cout << "1. Nhap vao mot so nguyen duong n\n";
        cout << "2. In ra cac so tu n den 1\n";
        cout << "3. Tinh tong cac so nguyen tu 1 den n\n";
        cout << "4. In ra cac so le trong khoang 1 den n\n";
        cout << "5. In ra cac so nguyen to trong khoang 1 den n\n";
        cout << "6. In ra cac so hoan hao trong khoang 1 den n\n";
        cout << "7. Thoat\n";
        cout << "Lua chon cua ban: ";
        cin >> choice;

        if (choice == 1) {
            cout << "Nhap n: ";
            cin >> n;
        }
        else if (choice == 2) {
            for (int i = n; i >= 1; i--)
                cout << i << " ";
            cout << endl;
        }
        else if (choice == 3) {
            int sum = 0;
            for (int i = 1; i <= n; i++) sum += i;
            cout << "Tong = " << sum << endl;
        }
        else if (choice == 4) {
            for (int i = 1; i <= n; i++)
                if (i % 2 != 0) cout << i << " ";
            cout << endl;
        }
        else if (choice == 5) {
            for (int i = 1; i <= n; i++)
                if (isPrime(i)) cout << i << " ";
            cout << endl;
        }
        else if (choice == 6) {
            for (int i = 1; i <= n; i++)
                if (isPerfect(i)) cout << i << " ";
            cout << endl;
        }
        else if (choice == 7) {
            break;
        }
        else {
            cout << "Lua chon khong hop le!\n";
        }
    }

    return 0;
}

