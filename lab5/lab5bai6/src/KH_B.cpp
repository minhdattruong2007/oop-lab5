#include "KH_B.h"
#include <algorithm>

void KH_B::nhapFile(istream &in) {
    KhachHang::nhapFile(in);
    in >> namThanThiet;
}

double KH_B::tinhTien() {
    double km = namThanThiet * 0.05;
    if (km > 0.5) km = 0.5;

    double tien = soLuong * donGia;
    tien = tien * (1 - km);

    return tien * 1.1; // VAT
}

void KH_B::xuatFile(ostream &out) {
    out << ten << "\n";
    out << tinhTien() << "\n";
}

string KH_B::getTen() {
    return "B";
}
