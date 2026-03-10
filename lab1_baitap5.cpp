#include <bits/stdc++.h>
using namespace std;

double AverageMark(double a, double b) { // hàm tính điểm trung bình bằng trung bình cộng
    double DTB = (a+b)/2;
    return DTB;
}

int main() {
    string hoten;
    getline(cin, hoten); // nhập họ tên
    double toan, van; 
    cin >> toan >> van; // nhập điểm toán văn

    cout << "Diem trung binh cua hoc sinh " << hoten << " la: " << AverageMark(toan, van); // xuất điểm trung bình của học sinh
}