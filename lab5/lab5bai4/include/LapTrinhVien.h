#ifndef LTV_H
#define LTV_H

#include "NhanVien.h"

class LapTrinhVien : public NhanVien {
private:
    int gioOT;

public:
    void nhap() override;
    void xuat() override;
    double tinhLuong() override;
    string getLoai() override;
};

#endif
