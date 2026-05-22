#include "NhanVien.h"

void NhanVien::nhap() {
    cin.ignore();
    cout << "Nhap ma NV: ";
    getline(cin, maNV);

    cout << "Nhap ho ten: ";
    getline(cin, hoTen);

    cout << "Nhap tuoi: ";
    cin >> tuoi;

    cin.ignore();
    cout << "Nhap SDT: ";
    getline(cin, sdt);

    cout << "Nhap email: ";
    getline(cin, email);

    cout << "Nhap luong co ban: ";
    cin >> luongCB;
}

void NhanVien::xuat() {
    cout << "\nMa NV: " << maNV;
    cout << "\nHo ten: " << hoTen;
    cout << "\nTuoi: " << tuoi;
    cout << "\nSDT: " << sdt;
    cout << "\nEmail: " << email;
    cout << "\nLuong CB: " << luongCB;
}

double NhanVien::getLuong() {
    return luongCB;
}

string NhanVien::getMa() {
    return maNV;
}
