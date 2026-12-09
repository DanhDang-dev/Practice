#include <iostream>
using namespace std;

void heapify(int a[], int n, int i){
    int largest = i;
    int left = 2 * i + 1;
    int right = 2 * i + 2;

    if(left < n && abs(a[largest]) < abs(a[left])){
        largest = left;
    }
    if(right < n && abs(a[largest]) < abs(a[right])){
        largest = right;
    }
    if(largest != i){
        swap(a[largest], a[i]);
        heapify(a, n, largest);
    }
}

void heapSort(int a[], int n){
    for(int i = n/2 - 1; i >= 0; i--){
        heapify(a, n, i);
    }

    for(int i = n - 1; i > 0; i--){
        swap(a[i], a[0]);
        heapify(a, i, 0);
    }
}

void sapxepAmDuong(int a[], int n){
    for(int i = 1; i < n; i++){
        int j = i;

        while(j > 0 && abs(a[j]) == abs(a[j - 1]) && a[j - 1] > a[j]){
            swap(a[j],  a[j - 1]);
            j--;
        }
    }
}

int main()
{
    int n = 10;
    int a[n] = {40, 20, 19, -10, 4, -20, 1, -19, 7, 19};

    heapSort(a, n);
    sapxepAmDuong(a, n);

    for(int i = 0; i < n; i++){
        cout << a[i] << ' ';
    }

    return 0;
}