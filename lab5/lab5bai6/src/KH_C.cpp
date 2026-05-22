#include "KH_C.h"

void KH_C::nhapFile(istream &in) {
    KhachHang::nhapFile(in);
}

double KH_C::tinhTien() {
    double tien = soLuong * donGia * 0.5;
    return tien * 1.1; // VAT
}

void KH_C::xuatFile(ostream &out) {
    out << ten << "\n";
    out << tinhTien() << "\n";
}

string KH_C::getTen() {
    return "C";
}
