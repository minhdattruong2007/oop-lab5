#include <iostream>
#include <vector>

#include "LapTrinhVien.h"
#include "KiemChungVien.h"

using namespace std;

int main() {
    vector<NhanVien*> ds;
    int n;

    cout << "Nhap so nhan vien: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        int chon;

        cout << "\n1. Lap trinh vien";
        cout << "\n2. Kiem chung vien";
        cout << "\nChon: ";
        cin >> chon;

        NhanVien *nv;

        if (chon == 1) nv = new LapTrinhVien();
        else nv = new KiemChungVien();

        nv->nhap();
        ds.push_back(nv);
    }

    cout << "\n===== DANH SACH NHAN VIEN =====";

    double tongLuong = 0;

    for (auto nv : ds) {
        nv->xuat();
        tongLuong += nv->tinhLuong();
    }

    double tb = tongLuong / ds.size();

    cout << "\n\nLuong trung binh: " << tb;

    cout << "\n\n===== NHAN VIEN LUONG < TB =====";
    for (auto nv : ds) {
        if (nv->tinhLuong() < tb)
            nv->xuat();
    }

    NhanVien *maxNV = ds[0];
    NhanVien *minNV = ds[0];

    LapTrinhVien *maxLTV = nullptr;
    KiemChungVien *minKCV = nullptr;

    for (auto nv : ds) {

        if (nv->tinhLuong() > maxNV->tinhLuong())
            maxNV = nv;

        if (nv->tinhLuong() < minNV->tinhLuong())
            minNV = nv;

        if (nv->getLoai() == "LTV") {
            LapTrinhVien *x = (LapTrinhVien*)nv;
            if (!maxLTV || x->tinhLuong() > maxLTV->tinhLuong())
                maxLTV = x;
        }

        if (nv->getLoai() == "KCV") {
            KiemChungVien *x = (KiemChungVien*)nv;
            if (!minKCV || x->tinhLuong() < minKCV->tinhLuong())
                minKCV = x;
        }
    }

    cout << "\n\n===== NHAN VIEN LUONG CAO NHAT =====";
    maxNV->xuat();

    cout << "\n\n===== NHAN VIEN LUONG THAP NHAT =====";
    minNV->xuat();

    if (maxLTV) {
        cout << "\n\n===== LTV LUONG CAO NHAT =====";
        maxLTV->xuat();
    }

    if (minKCV) {
        cout << "\n\n===== KCV LUONG THAP NHAT =====";
        minKCV->xuat();
    }

    for (auto nv : ds) delete nv;

    return 0;
}
