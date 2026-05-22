#include <iostream>
#include <vector>

#include "NVSanXuat.h"
#include "NVVanPhong.h"

using namespace std;

int main() {
    vector<NhanVien*> ds;

    int n;

    cout << "Nhap so nhan vien: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        int loai;

        cout << "\n1. Nhan vien san xuat";
        cout << "\n2. Nhan vien van phong";
        cout << "\nChon loai nhan vien: ";
        cin >> loai;

        NhanVien* nv;

        if (loai == 1)
            nv = new NVSanXuat();
        else
            nv = new NVVanPhong();

        nv->nhap();
        nv->tinhluong();

        ds.push_back(nv);
    }

    // Xuat danh sach
    cout << "\n===== DANH SACH NHAN VIEN =====" << endl;

    double tongLuong = 0;

    for (NhanVien* nv : ds) {
        nv->xuat();
        tongLuong += nv->getluong();
    }

    // Tong luong
    cout << "\nTong luong cong ty phai tra: "
         << tongLuong << endl;

    // NV san xuat luong thap nhat
    NhanVien* minSX = NULL;

    for (NhanVien* nv : ds) {
        if (nv->getloainv() == "SanXuat") {
            if (minSX == NULL ||
                nv->getluong() < minSX->getluong()) {
                minSX = nv;
            }
        }
    }

    if (minSX != NULL) {
        cout << "\nNhan vien san xuat luong thap nhat:" << endl;
        minSX->xuat();
    }

    // NV van phong tuoi cao nhat
    NhanVien* maxVP = NULL;

    for (NhanVien* nv : ds) {
        if (nv->getloainv() == "VanPhong") {
            if (maxVP == NULL ||
                nv->gettuoi() > maxVP->gettuoi()) {
                maxVP = nv;
            }
        }
    }

    if (maxVP != NULL) {
        cout << "\nNhan vien van phong tuoi cao nhat:" << endl;
        maxVP->xuat();
    }

    // Giai phong bo nho
    for (NhanVien* nv : ds) {
        delete nv;
    }

    return 0;
}
