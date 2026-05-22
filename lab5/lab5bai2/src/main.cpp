#include <iostream>
#include <vector>

#include "Dat.h"
#include "NhaPho.h"
#include "CanHo.h"

using namespace std;

bool isThang12_2024(string ngay) {
    string thang = ngay.substr(3, 2);
    string nam = ngay.substr(6, 4);
    return (thang == "12" && nam == "2024");
}

int main() {
    vector<GiaoDich*> ds;
    int n;

    cout << "Nhap so giao dich: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        int chon;

        cout << "\n1. Dat";
        cout << "\n2. Nha pho";
        cout << "\n3. Can ho";
        cout << "\nChon: ";
        cin >> chon;

        GiaoDich *gd;

        if (chon == 1) gd = new Dat();
        else if (chon == 2) gd = new NhaPho();
        else gd = new CanHo();

        gd->nhap();
        ds.push_back(gd);
    }

    cout << "\n===== DANH SACH GIAO DICH =====";

    int demDat = 0, demNha = 0, demCan = 0;
    double tongCanHo = 0;
    int demCanHo = 0;

    NhaPho* maxNhaPho = nullptr;

    for (auto gd : ds) {
        gd->xuat();

        if (gd->getLoai() == "DAT") demDat++;
        else if (gd->getLoai() == "NHAPHO") {
            demNha++;
            if (!maxNhaPho || gd->tinhThanhTien() > maxNhaPho->tinhThanhTien())
                maxNhaPho = (NhaPho*)gd;
        }
        else if (gd->getLoai() == "CANHO") {
            demCan++;
            tongCanHo += gd->tinhThanhTien();
            demCanHo++;
        }
    }

    cout << "\n\n===== THONG KE =====";
    cout << "\nSo giao dich dat: " << demDat;
    cout << "\nSo giao dich nha pho: " << demNha;
    cout << "\nSo giao dich can ho: " << demCan;

    if (demCanHo > 0)
        cout << "\nTrung binh can ho: " << tongCanHo / demCanHo;

    if (maxNhaPho) {
        cout << "\n\nNha pho gia tri cao nhat:";
        maxNhaPho->xuat();
    }

    cout << "\n\n===== GIAO DICH THANG 12/2024 =====";

    for (auto gd : ds) {
        if (isThang12_2024(gd->getNgayGD())) {
            gd->xuat();
        }
    }

    for (auto gd : ds) delete gd;

    return 0;
}
