#include "NhaPho.h"

void NhaPho::nhap() {
    GiaoDich::nhap();
    cin.ignore();

    cout << "Nhap loai nha (cao cap/thuong): ";
    getline(cin, loaiNha);

    cout << "Nhap dia chi: ";
    getline(cin, diaChi);
}

double NhaPho::tinhThanhTien() {
    if (loaiNha == "cao cap")
        return dienTich * donGia;
    return dienTich * donGia * 0.9;
}

void NhaPho::xuat() {
    GiaoDich::xuat();
    cout << "\nLoai nha: " << loaiNha;
    cout << "\nDia chi: " << diaChi;
    cout << "\nThanh tien: " << tinhThanhTien();
}

string NhaPho::getLoai() {
    return "NHAPHO";
}
