#include "KhachHang.h"

void KhachHang::nhapFile(istream &in) {
    in >> ws;
    getline(in, ten);
    in >> soLuong >> donGia;
}

void KhachHang::xuatFile(ostream &out) {
    out << ten << "\n";
}
