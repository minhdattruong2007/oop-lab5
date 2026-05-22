#ifndef NVSANXUAT_H
#define NVSANXUAT_H

#include<NhanVien.h>
class NVSanXuat: public NhanVien{
    public:
        void nhap() override;
        void tinhluong() override;
        void xuat() override;

        string getloainv() override;
        private:
        double luongcanban;
        int sosanpham;
};

#endif // NVSANXUAT_H
