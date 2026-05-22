#include "NVVanPhong.h"

void NVVanPhong::nhap(){
    NhanVien::nhap();
    cout<<"Nhap so ngay lam: ";
    cin>>songaylam;

}
void NVVanPhong::tinhluong(){
    luong = songaylam * 100000;
}
void NVVanPhong::xuat(){
    NhanVien::xuat();
    cout<<"\n So ngay lam :"<<songaylam;
}
string NVVanPhong::getloainv(){
    return "NVVanPhong";
}
