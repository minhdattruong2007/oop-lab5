#ifndef SVCD_H
#define SVCD_H

#include "SinhVien.h"

class SVCD : public SinhVien {
private:
    double diemTotNghiep;

public:
    void nhap() override;
    void xuat() override;
    bool totNghiep() override;
    string getLoai() override;
};

#endif
