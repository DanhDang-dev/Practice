#include <iostream>
using namespace std;

struct SinhVien{
    int mssv;
    double avg;
    int viTri;
};

int Partition(SinhVien a[], int left, int right){
    SinhVien pivot = a[right];
    int id = left - 1;

    for(int i = left; i < right; i++){
        if(a[i].avg >= pivot.avg){
            id++;
            swap(a[i], a[id]);
        }
    }

    id++;
    swap(a[id], a[right]);

    return id;
}

void quickSort(SinhVien a[], int left, int right){
    if(left < right){
        int id_pivot = Partition(a, left, right);
        quickSort(a, left, id_pivot - 1);
        quickSort(a, id_pivot + 1, right);
    }
}

int main()
{
    int n;
    cin >> n;

    SinhVien a[n];

    for(int i = 0; i < n; i++){
        cout << "Nhap mssv " << i + 1 << ": ";
        cin >> a[i].mssv;
        cout << "Nhap diem tb " << i + 1 << ": ";
        cin >> a[i].avg;

        a[i].viTri = i;
    }

    quickSort(a, 0, n - 1);

    for(int i = 0; i < n; i++){
        for(int j = 1; j < n; j++){
            if(a[i].viTri < a[j].viTri && a[i].avg == a[j].avg){
                swap(a[i], a[j]);
            }
        }
    }

    for(int i = 0; i < n; i++){
        cout << a[i].mssv << ' ' << a[i].avg << '\n';
    }

    return 0;
}