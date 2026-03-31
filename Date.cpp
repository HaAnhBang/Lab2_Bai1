#include <iostream>
#include "Date.h"
using namespace std;

// kiểm tra năm nhuận
bool NamNhuan(int nam) {
    if (nam % 400 == 0) return true;
    if (nam % 4 == 0 && nam % 100 != 0) return true;
    return false;
}

// số ngày trong tháng
int SoNgayTrongThang(int thang, int nam) {
    if (thang == 2) return NamNhuan(nam) ? 29 : 28;
    if (thang == 4 || thang == 6 || thang == 9 || thang == 11) return 30;
    return 31;
}

// kiểm tra hợp lệ
bool Date::HopLe() {
    if (iThang < 1 || iThang > 12) return false;
    if (iNgay < 1 || iNgay > SoNgayTrongThang(iThang, iNam)) return false;
    return true;
}

// nhập đồng thời kiểm tra ngay thang
void Date::Nhap() {
    do {
        cout << "Nhap ngay thang nam (dd mm yyyy): ";
        cin >> iNgay >> iThang >> iNam;

        if (!HopLe()) {
            cout << "Ngay hoac thang khong hop le, nhap lai!\n";
        }

    } while (!HopLe());
}

void Date::Xuat() {
    cout << iNgay << "/" << iThang << "/" << iNam;
}

// hàm tìm ngày tiếp theo
void Date::NgayThangNamTiepTheo() {
    iNgay++;
    if (iNgay > SoNgayTrongThang(iThang, iNam)) {
        iNgay = 1;
        iThang++;
        if (iThang > 12) {
            iThang = 1;
            iNam++;
        }
    }
}
