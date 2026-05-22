#ifndef NHANVIEN_H
#define NHANVIEN_H

#include <iostream>
#include <string>
using namespace std;

class NhanVien {
public:
    virtual void nhap();
    virtual void xuat();

    virtual double tinhLuong() = 0;
    virtual string getLoai() = 0;

    double getLuong();
    string getMa();

    virtual ~NhanVien() {}

protected:
    string maNV;
    string hoTen;
    int tuoi;
    string sdt;
    string email;
    double luongCB;
};

#endif
