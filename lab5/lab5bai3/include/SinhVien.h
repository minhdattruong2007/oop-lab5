#ifndef SINHVIEN_H
#define SINHVIEN_H

#include <iostream>
#include <string>
using namespace std;

class SinhVien {
public:
    virtual void nhap();
    virtual void xuat();

    virtual bool totNghiep() = 0;
    virtual string getLoai() = 0;

    double getDiemTB();
    string getMa();

    virtual ~SinhVien() {}

protected:
    string maSV;
    string hoTen;
    string diaChi;
    int tongTinChi;
    double diemTB;
};

#endif
