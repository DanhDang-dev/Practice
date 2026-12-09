/*
Viết chương trình cho phép người dùng liên tục nhập vào các số nguyên. Việc nhập chỉ DỪNG khi nhập số 0 
(không tính số 0 vào dãy số nguyên) và xuất ra màn hình số nguyên có giá trị lớn thứ hai và nhỏ thứ 2 trong dãy số nguyên đã nhập.

(Lưu ý không sử dụng các cấu trúc mảng, tập hợp để giải quyết bài toán, 
cũng như không được sử dụng các từ khóa này trong bài làm: vector, set, map, [, ], INT_MAX, INT_MIN)
*/

#include <iostream>
using namespace std;

int main()
{
    int a;
    int max1, max2, min1, min2;
    int count  = 0;

    while(true){
        cin >> a;

        if(a == 0){
            break;
        }

        if(count == 0){
            max1 = min1 = a;
        }
        else{
            if(a > max1){
                max2 = max1;
                max1 = a;
            }
            else if(a < max1 && (count == 1 || a > max2)){
                max2 = a;
            }
            
            if(a < min1){
                min2 = min1;
                min1 = a;
            }
            else if(a > min1 && (count == 1 || a < min2)){
                min2 = a;
            }
        }

        count++;
    }

    cout << max2 << ' ' << min2;

    return 0;
}