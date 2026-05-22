#ifndef NVVANPHONG_H
#define NVVANPHONG_H

#include <NhanVien.h>
class NVVanPhong: public NhanVien{
    public:
        void nhap() override;
        void tinhluong() override;
        void xuat() override;

        string getloainv() override;
    private:
        int songaylam;
};

#endif // NVVANPHONG_H
