#ifndef CANHO_H
#define CANHO_H

#include "GiaoDich.h"

class CanHo : public GiaoDich {
private:
    string maCan;
    int tang;

public:
    void nhap() override;
    void xuat() override;
    double tinhThanhTien() override;
    string getLoai() override;
};

#endif
