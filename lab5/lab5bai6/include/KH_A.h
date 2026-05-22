#ifndef KH_A_H
#define KH_A_H

#include "KhachHang.h"

class KH_A : public KhachHang {
public:
    void nhapFile(istream &in) override;
    void xuatFile(ostream &out) override;
    double tinhTien() override;
    string getTen() override;
};

#endif
