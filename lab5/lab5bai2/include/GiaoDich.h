#ifndef GIAODICH_H
#define GIAODICH_H

#include <iostream>
#include <string>
using namespace std;

class GiaoDich {
public:
    virtual void nhap();
    virtual void xuat();

    virtual double tinhThanhTien() = 0;
    virtual string getLoai() = 0;

    string getNgayGD();
    string getMaGD();

    virtual ~GiaoDich() {}

protected:
    string maGD;
    string ngayGD;
    double donGia;
    double dienTich;
};

#endif
