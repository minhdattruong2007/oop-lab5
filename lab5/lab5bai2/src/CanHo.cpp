#include "CanHo.h"

void CanHo::nhap() {
    GiaoDich::nhap();
    cin.ignore();

    cout << "Nhap ma can: ";
    getline(cin, maCan);

    cout << "Nhap tang: ";
    cin >> tang;
}

double CanHo::tinhThanhTien() {
    if (tang == 1)
        return dienTich * donGia * 2;
    else if (tang >= 15)
        return dienTich * donGia * 1.2;
    return dienTich * donGia;
}

void CanHo::xuat() {
    GiaoDich::xuat();
    cout << "\nMa can: " << maCan;
    cout << "\nTang: " << tang;
    cout << "\nThanh tien: " << tinhThanhTien();
}

string CanHo::getLoai() {
    return "CANHO";
}
