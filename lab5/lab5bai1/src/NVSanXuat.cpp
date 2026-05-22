#include "NVSanXuat.h"

void NVSanXuat:: nhap(){
    NhanVien:: nhap();

    cout<<"Nhap luong can ban ";
    cin>>luongcanban;

    cout<<"Nhap so san pham ";
    cin>>sosanpham;
}
void NVSanXuat::tinhluong(){
    luong =  luongcanban + sosanpham * 5000;
}
void NVSanXuat::xuat(){
    NhanVien:: xuat();
    cout<<"Nhan vien san xuat";
    cout<<"\n Luong can ban: ";
    cout<<"\n So san pham: "<<sosanpham;
}
string NVSanXuat::getloainv(){
    return "NVsanxuat";
}
