#include "LapTrinhVien.h"

void LapTrinhVien::nhap() {
    NhanVien::nhap();
    cout << "Nhap gio OT: ";
    cin >> gioOT;
}

double LapTrinhVien::tinhLuong() {
    return luongCB + gioOT * 200000;
}

void LapTrinhVien::xuat() {
    NhanVien::xuat();
    cout << "\nLoai: Lap trinh vien";
    cout << "\nGio OT: " << gioOT;
    cout << "\nLuong: " << tinhLuong();
}

string LapTrinhVien::getLoai() {
    return "LTV";
}
