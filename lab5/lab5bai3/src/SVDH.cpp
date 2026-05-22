#include "SVDH.h"

void SVDH::nhap() {
    SinhVien::nhap();
    cin.ignore();

    cout << "Nhap ten luan van: ";
    getline(cin, tenLuanVan);

    cout << "Nhap diem luan van: ";
    cin >> diemLuanVan;
}

void SVDH::xuat() {
    SinhVien::xuat();
    cout << "\nLuan van: " << tenLuanVan;
    cout << "\nDiem LV: " << diemLuanVan;
    cout << "\nLoai: Dai hoc";
}

bool SVDH::totNghiep() {
    return (tongTinChi >= 170 && diemTB >= 5 && diemLuanVan >= 5);
}

string SVDH::getLoai() {
    return "DH";
}
