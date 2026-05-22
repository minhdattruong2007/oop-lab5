#ifndef NHAPHO_H
#define NHAPHO_H

#include "GiaoDich.h"

class NhaPho : public GiaoDich {
private:
    string loaiNha;
    string diaChi;

public:
    void nhap() override;
    void xuat() override;
    double tinhThanhTien() override;
    string getLoai() override;
};

#endif
