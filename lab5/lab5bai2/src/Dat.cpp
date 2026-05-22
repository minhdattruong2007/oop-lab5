#include "Dat.h"

void Dat::nhap() {
    GiaoDich::nhap();
    cin.ignore();
    cout << "Nhap loai dat (A/B/C): ";
    getline(cin, loaiDat);
}

double Dat::tinhThanhTien() {
    if (loaiDat == "A")
        return dienTich * donGia * 1.5;
    return dienTich * donGia;
}

void Dat::xuat() {
    GiaoDich::xuat();
    cout << "\nLoai dat: " << loaiDat;
    cout << "\nThanh tien: " << tinhThanhTien();
}

string Dat::getLoai() {
    return "DAT";
}
