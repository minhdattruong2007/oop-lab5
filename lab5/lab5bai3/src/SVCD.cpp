#include "SVCD.h"

void SVCD::nhap() {
    SinhVien::nhap();
    cout << "Nhap diem thi tot nghiep: ";
    cin >> diemTotNghiep;
}

void SVCD::xuat() {
    SinhVien::xuat();
    cout << "\nDiem TN: " << diemTotNghiep;
    cout << "\nLoai: Cao dang";
}

bool SVCD::totNghiep() {
    return (tongTinChi >= 120 && diemTB >= 5 && diemTotNghiep >= 5);
}

string SVCD::getLoai() {
    return "CD";
}
