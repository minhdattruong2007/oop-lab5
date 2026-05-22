#include "NhanVien.h"

void NhanVien::nhap(){
    cin.ignore();
    cout<<"nhap ho ten ";
    getline(cin, hoten);

    cout<<"nhap nam sinh ";
    cin>>namsinh;
}
void NhanVien::xuat(){
    cout<<"\n Ho Ten: "<<hoten<<endl;
    cout<<"Nam Sinh: "<<namsinh<<endl;
    cout<<"Luong: "<<luong<<endl;
}
double NhanVien::getluong(){
     return luong;
}
int NhanVien::gettuoi(){
    return 2026-namsinh;
}
NhanVien::~NhanVien(){}
