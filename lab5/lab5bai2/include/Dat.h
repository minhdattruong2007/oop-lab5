#ifndef DAT_H
#define DAT_H

#include "GiaoDich.h"

class Dat : public GiaoDich {
private:
    string loaiDat;

public:
    void nhap() override;
    void xuat() override;
    double tinhThanhTien() override;
    string getLoai() override;
};

#endif
