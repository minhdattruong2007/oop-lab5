#include "GiaoDich.h"

void GiaoDich::nhap() {
    cin.ignore();
    cout << "Nhap ma giao dich: ";
    getline(cin, maGD);

    cout << "Nhap ngay giao dich (dd/mm/yyyy): ";
    getline(cin, ngayGD);

    cout << "Nhap don gia: ";
    cin >> donGia;

    cout << "Nhap dien tich: ";
    cin >> dienTich;
}

void GiaoDich::xuat() {
    cout << "\nMa GD: " << maGD;
    cout << "\nNgay GD: " << ngayGD;
    cout << "\nDon gia: " << donGia;
    cout << "\nDien tich: " << dienTich;
}

string GiaoDich::getNgayGD() {
    return ngayGD;
}

string GiaoDich::getMaGD() {
    return maGD;
}
