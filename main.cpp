#include <iostream>

#include "Date.h"

using namespace std;

int main() {
    Date d;

    d.Nhap(); // nhập ngày tháng năm

    cout << "Ngay ban dau: ";
    d.Xuat(); // xuất ngày tháng năm ban đầu

    d.NgayThangNamTiepTheo(); // tính ngày tháng năm tiếp theo

    cout << "\nNgay tiep theo: ";
    d.Xuat(); // xuất ngày tháng năm sau khi tính

    return 0;
}
