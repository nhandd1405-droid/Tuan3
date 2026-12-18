#include <iostream>
using namespace std;

int main() {
    int luaChon;
    cout << "===== BAI GIU XE =====" << endl;
    cout << "1. Tinh phi" << endl;
    cout << "0. Thoat" << endl;
    cout << "Chon: ";
    cin >> luaChon;

    switch (luaChon) {
        case 1: {
            int loaiXe, h, donGia = 0;
            cout << "Loai xe (1 = xe may, 2 = o to): ";
            cin >> loaiXe;

            switch (loaiXe) {
                case 1: donGia = 5000;  break;
                case 2: donGia = 15000; break;
                default: donGia = 0;    break;
            }

            if (donGia == 0) {
                cout << "Loai xe khong hop le!" << endl;
            } else {
                cout << "So gio gui (1 - 24): ";
                cin >> h;
                if (h < 1 || h > 24) {
                    cout << "So gio khong hop le (phai tu 1 den 24)!" << endl;
                } else {
                    long long tong = (long long)h * donGia;
                    long long giam = 0;
                    if (h >= 8) {             
                        giam = tong / 10;
                    }
                    long long phaiTra = tong - giam;
                    cout << "Tong tien: " << tong << " dong" << endl;
                    if (giam > 0) {
                        cout << "Giam 10%: -" << giam << " dong" << endl;
                    }
                    cout << "Phai tra: " << phaiTra << " dong" << endl;
                }
            }
            break;
        }
        case 0:
            cout << "Cam on ban da su dung dich vu. Hen gap lai!" << endl;
            break;
        default:
            cout << "Lua chon menu khong hop le!" << endl;
            break;
    }
    return 0;
}