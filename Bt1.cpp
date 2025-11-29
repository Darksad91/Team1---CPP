#include <iostream>
#include <string>
using namespace std;

int main() {
    string name;
    int age;
    float score;

    // Nh?p thông tin sinh viên
    cout << "Nhap ten sinh vien: ";
    getline(cin, name);

    cout << "Nhap tuoi: ";
    cin >> age;

    cout << "Nhap diem (0-10): ";
    cin >> score;

    // X?p lo?i sinh viên
    string grade;
    if (score >= 9)
        grade = "Xuat sac";
    else if (score >= 8)
        grade = "Gioi";
    else if (score >= 7)
        grade = "Kha";
    else if (score >= 5)
        grade = "Trung binh";
    else
        grade = "Yeu";

    // In k?t qu?
    cout << "\n===== THONG TIN SINH VIEN =====\n";
    cout << "Ten: " << name << endl;
    cout << "Tuoi: " << age << endl;
    cout << "Diem: " << score << endl;
    cout << "Xep loai: " << grade << endl;

    return 0;
}

