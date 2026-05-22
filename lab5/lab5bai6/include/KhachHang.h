#ifndef KHACHHANG_H
#define KHACHHANG_H

#include <iostream>
#include <string>
using namespace std;

class KhachHang {
public:
    virtual void nhapFile(istream &in);
    virtual void xuatFile(ostream &out);

    virtual double tinhTien() = 0;
    virtual string getTen() = 0;

    virtual ~KhachHang() {}

protected:
    string ten;
    int soLuong;
    double donGia;
};

#endif
