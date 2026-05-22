#include "KH_A.h"

void KH_A::nhapFile(istream &in) {
    KhachHang::nhapFile(in);
}

double KH_A::tinhTien() {
    double tien = soLuong * donGia;
    return tien * 1.1; // VAT 10%
}

void KH_A::xuatFile(ostream &out) {
    out << ten << "\n";
    out << tinhTien() << "\n";
}

string KH_A::getTen() {
    return "A";
}
