#ifndef NHANVIEN_H
#define NHANVIEN_H

#include <iostream>
#include <string>
using namespace std;

class NhanVien
{
    public:
        virtual void nhap();
        virtual void tinhluong() = 0;
        virtual void xuat();

        double getluong();
        int gettuoi();

        virtual string getloainv()=0;

        virtual ~NhanVien();

    protected:
        string hoten;
        int namsinh;
        double luong;
};

#endif // NHANVIEN_H
