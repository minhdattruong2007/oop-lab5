#ifndef KH_B_H
#define KH_B_H

#include "KhachHang.h"

class KH_B : public KhachHang {
private:
    int namThanThiet;

public:
    void nhapFile(istream &in) override;
    void xuatFile(ostream &out) override;
    double tinhTien() override;
    string getTen() override;
};

#endif
