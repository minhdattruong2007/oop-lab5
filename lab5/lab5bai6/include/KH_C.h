#ifndef KH_C_H
#define KH_C_H

#include "KhachHang.h"

class KH_C : public KhachHang {
public:
    void nhapFile(istream &in) override;
    void xuatFile(ostream &out) override;
    double tinhTien() override;
    string getTen() override;
};

#endif
