#include <iostream>
#include <vector>

#include "SVCD.h"
#include "SVDH.h"

using namespace std;

int main() {
    vector<SinhVien*> ds;
    int n;

    cout << "Nhap so sinh vien: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        int chon;

        cout << "\n1. Cao dang";
        cout << "\n2. Dai hoc";
        cout << "\nChon: ";
        cin >> chon;

        SinhVien *sv;

        if (chon == 1) sv = new SVCD();
        else sv = new SVDH();

        sv->nhap();
        ds.push_back(sv);
    }

    cout << "\n===== DANH SACH SINH VIEN =====";

    for (auto sv : ds) {
        sv->xuat();
    }

    cout << "\n\n===== SINH VIEN DU TOT NGHIEP =====";
    for (auto sv : ds) {
        if (sv->totNghiep())
            sv->xuat();
    }

    cout << "\n\n===== SINH VIEN KHONG DU TOT NGHIEP =====";
    for (auto sv : ds) {
        if (!sv->totNghiep())
            sv->xuat();
    }

    // max DH
    SVDH* maxDH = nullptr;
    SVCD* maxCD = nullptr;

    int failDH = 0, failCD = 0;

    for (auto sv : ds) {
        if (sv->getLoai() == "DH") {
            SVDH* x = (SVDH*)sv;

            if (!maxDH || x->getDiemTB() > maxDH->getDiemTB())
                maxDH = x;

            if (!sv->totNghiep()) failDH++;
        }

        if (sv->getLoai() == "CD") {
            SVCD* x = (SVCD*)sv;

            if (!maxCD || x->getDiemTB() > maxCD->getDiemTB())
                maxCD = x;

            if (!sv->totNghiep()) failCD++;
        }
    }

    cout << "\n\n===== CAO NHAT =====";

    if (maxDH) {
        cout << "\nDai hoc diem TB cao nhat:";
        maxDH->xuat();
    }

    if (maxCD) {
        cout << "\nCao dang diem TB cao nhat:";
        maxCD->xuat();
    }

    cout << "\n\n===== SO LUONG ROT =====";
    cout << "\nDai hoc rot: " << failDH;
    cout << "\nCao dang rot: " << failCD;

    for (auto sv : ds) delete sv;

    return 0;
}
