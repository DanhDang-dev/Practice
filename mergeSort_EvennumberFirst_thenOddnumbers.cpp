#include <iostream>
using namespace std;

void merge(int a[], int left, int mid, int right){
    int m = left;
    int n = mid + 1;
    int k = 0;
    int* temp = new int[right - left + 1];

    while(m <= mid || n <= right){
        if(n > right || m <= mid && 
        ((a[m] % 2 == 0 && a[n] % 2 != 0) || 
         (a[m] % 2 == 0 && a[n] % 2 == 0 && a[m] < a[n]))
        ){
            temp[k] = a[m];
            k++;
            m++;
        }
        else{
            temp[k] = a[n];
            k++;
            n++;
        }
    }

    for(int i = 0; i < k; i++){
        a[left + i] = temp[i];
    }

    delete[] temp;
}

void mergeSort(int a[], int left, int right){
    if(left < right){
        int mid = (left + right)/2;
        mergeSort(a, mid + 1, right);
        mergeSort(a, left, mid);
        merge(a, left, mid, right);
    }
}

int main()
{
    int n = 7;
    int a[n] = {5, 2, 8, 3, 1, 6, 4};

    mergeSort(a, 0, n - 1);

    for(int i = 0; i < n; i++){
        cout << a[i] << ' ';
    }

    return 0;
}