#ifndef KCV_H
#define KCV_H

#include "NhanVien.h"

class KiemChungVien : public NhanVien {
private:
    int soLoi;

public:
    void nhap() override;
    void xuat() override;
    double tinhLuong() override;
    string getLoai() override;
};

#endif
