#include <bits/stdc++.h>
using namespace std;

void rutgon(int t, int m) {
    int a = t; // đặt các biến trung gian để có thể chia rút gọn ở bước xuất, t và m lần lượt là các giá trị truyền tham chiếu từ input
    int b = m;
    int r;
    while (b != 0) {  // tìm ước chung lớn nhất bằng thuật toán Euclid
        r = a % b;
        a = b;
        b = r;
    }
    cout << t/a << "/" << m/a << endl; // xuất phân số đã rút gọn
    return;
    
}
void maxfrac(int t1,int m1,int t2, int m2) { // tìm phân số lớn hơn bằng cách nhân chéo rồi so sánh kết quả
    int x = t1*m2;
    int y = t2*m1;
        if (x > y) {
            cout << t1 << "/" << m1 << endl; // nếu x lớn hơn tức phân số thứ nhất (t1/m1) lớn hơn
            return;
        }
        else if (x < y) {
            cout << t2 << "/" << m2 << endl; // nếu y lớn hơn tức phân số thứ hai (t2/m2) lớn hơn
            return;
        }
        else {
            cout << "Hai phan so bang nhau" << endl; // nếu bằng nhau
            return;
        }
}

void math(int t1,int m1,int t2, int m2) { // tính toán các phép toán cộng trừ nhân chia
    cout << "Tong: "; 
             rutgon(((t1*m2) + (t2*m1)), (m1*m2)); // thực hiện phép cộng phân số đã rút gọn bằng cách quy đồng
    cout << "Hieu: "; 
             rutgon(((t1*m2) - (t2*m1)), (m1*m2)); // thực hiện phép trừ phân số đã rút gọn bằng cách quy đồng
    cout << "Tich: "; 
             rutgon((t1 * t2), (m1*m2));  // thực hiện phép nhân phân số đã rút gọn
    cout << "Thuong: "; 
             rutgon((t1*m2), (m1*t2)); // thực hiện phép chia phân số đã rút gọn (nhân nghịch đảo)

}

int main() {
    int t1, m1, t2, m2;

    while(true){
        cin >> t1 >> m1 >> t2 >> m2;  // tử 1, mẫu 1, tử 2, mẫu 2

        if(cin.fail() || m1 == 0 || m2 == 0){   // các input đều là int, nếu nhập không phải số thì input sẽ fail
            cout << "Gia tri khong hop le, vui long nhap lai:\n";
            cin.clear();  // xóa trạng thái lỗi của input
            cin.ignore(1000,'\n'); // xóa dữ liệu sai
        }
        else break; // thoát nếu input đúng
    }

    cout << "Phan so da rut gon:\n";
    rutgon(t1, m1); // xuất phân số thứ nhất đã rút gọn t1/m1 
    rutgon(t2, m2); // xuất phân số thứ hai đã rút gọn t2/m2

    cout << "Phan so lon nhat la: ";
    maxfrac(t1, m1, t2, m2); // xuất phân số lớn nhất (chưa rút gọn)

    math(t1, m1, t2, m2); // thực hiện rồi xuất kết quả các phép tính cộng trừ nhân chia
}