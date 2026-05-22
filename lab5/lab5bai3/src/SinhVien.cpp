#include "SinhVien.h"

void SinhVien::nhap() {
    cin.ignore();
    cout << "Nhap ma SV: ";
    getline(cin, maSV);

    cout << "Nhap ho ten: ";
    getline(cin, hoTen);

    cout << "Nhap dia chi: ";
    getline(cin, diaChi);

    cout << "Nhap tong tin chi: ";
    cin >> tongTinChi;

    cout << "Nhap diem trung binh: ";
    cin >> diemTB;
}

void SinhVien::xuat() {
    cout << "\nMa SV: " << maSV;
    cout << "\nHo ten: " << hoTen;
    cout << "\nDia chi: " << diaChi;
    cout << "\nTin chi: " << tongTinChi;
    cout << "\nDiem TB: " << diemTB;
}

double SinhVien::getDiemTB() {
    return diemTB;
}

string SinhVien::getMa() {
    return maSV;
}
