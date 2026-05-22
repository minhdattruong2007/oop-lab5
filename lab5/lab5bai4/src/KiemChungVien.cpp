#include "KiemChungVien.h"

void KiemChungVien::nhap() {
    NhanVien::nhap();
    cout << "Nhap so loi phat hien: ";
    cin >> soLoi;
}

double KiemChungVien::tinhLuong() {
    return luongCB + soLoi * 50000;
}

void KiemChungVien::xuat() {
    NhanVien::xuat();
    cout << "\nLoai: Kiem chung vien";
    cout << "\nSo loi: " << soLoi;
    cout << "\nLuong: " << tinhLuong();
}

string KiemChungVien::getLoai() {
    return "KCV";
}
