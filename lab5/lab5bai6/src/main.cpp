#include <iostream>
#include <fstream>
#include <vector>

#include "KH_A.h"
#include "KH_B.h"
#include "KH_C.h"

using namespace std;

int main() {
    ifstream fin("XYZ.INP");
    ofstream fout("XYZ.OUT");

    int x, y, z;
    fin >> x >> y >> z;

    vector<KhachHang*> ds;

    // LOAI A
    for (int i = 0; i < x; i++) {
        KhachHang *kh = new KH_A();
        kh->nhapFile(fin);
        ds.push_back(kh);
    }

    // LOAI B
    for (int i = 0; i < y; i++) {
        KhachHang *kh = new KH_B();
        kh->nhapFile(fin);
        ds.push_back(kh);
    }

    // LOAI C
    for (int i = 0; i < z; i++) {
        KhachHang *kh = new KH_C();
        kh->nhapFile(fin);
        ds.push_back(kh);
    }

    double tong = 0;

    // OUTPUT
    fout << x << " " << y << " " << z << "\n";

    for (auto kh : ds) {
        fout << kh->getTen() << "\n";
        fout << kh->tinhTien() << "\n";
        tong += kh->tinhTien();
    }

    fout << "TongSoTienCongTyThuDuoc\n";
    fout << tong;

    for (auto kh : ds) delete kh;

    fin.close();
    fout.close();

    return 0;
}
