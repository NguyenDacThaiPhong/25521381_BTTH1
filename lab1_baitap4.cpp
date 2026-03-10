#include <bits/stdc++.h>
using namespace std;

bool namNhuan(int y){ // kiểm tra năm nhuận
    return (y%400==0) || (y%4==0 && y%100!=0);
}

int main(){
    int d,m,y; // day month year
    int maxDay; // ngày tối đa trong tháng
    cout << "Nhap ngay thang nam: "; // nhập vào day month year
    while (true) { // vòng lặp để nhập và kiểm tra đầu vào
        cin >> d >> m >> y;
        

        if(m==1||m==3||m==5||m==7||m==8||m==10||m==12) // các tháng có 31 ngày
            maxDay = 31;
        else if(m==4||m==6||m==9||m==11) // các tháng có 30 ngày
            maxDay = 30;
        else{
            if(namNhuan(y)) maxDay = 29; // tháng 2 có thể có 28 hoặc 29 ngày nên phải kiểm tra năm nhuận
                else maxDay = 28;
    }

        if (d > maxDay || m > 12 || y <= 0 || d <= 0 || m <= 0) { /* nếu input sai, số ngày vượt quá maxDay, tháng quá 12, hoặc 3 biến đều
                                                                    bé hơn 0 thì sẽ báo không hợp lệ và nhập lại*/
            cout << "Input khong hop le, vui long nhap lai.\n";
            cin.clear(); // xóa trạng thái lỗi
            cin.ignore(1000,'\n'); // xóa dữ liệu sai                                                           
        }
        else
            break; // không có lỗi gì thì thoát
    }   
    if(d < maxDay) { // nếu số ngày chưa đạt tới maxDay thì tăng ngày
        d++;
        cout << "Ngay tiep theo: " << d << "/" << m << "/" << y; // xuất ngày kế tiếp
    }
        
    else if(m == 12 && d == maxDay){ // trường hợp ngày 31 tháng 12 thì qua năm
            d = 1;
            m = 1;
            y++;
            cout << "Ngay tiep theo: " << d << "/" << m << "/" << y; // xuất ngày kế tiếp
    }
        
    else if (d == maxDay) { // trường hợp ngày đạt maxday thì qua tháng
        m++;
        d = 1;
        cout << "Ngay tiep theo: " << d << "/" << m << "/" << y; // xuất ngày kế tiếp
    
    }
    return 0;
}