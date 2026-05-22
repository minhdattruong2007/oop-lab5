#ifndef SVDH_H
#define SVDH_H

#include "SinhVien.h"

class SVDH : public SinhVien {
private:
    string tenLuanVan;
    double diemLuanVan;

public:
    void nhap() override;
    void xuat() override;
    bool totNghiep() override;
    string getLoai() override;
};

#endif
