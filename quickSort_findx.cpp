#include <iostream>
using namespace std;

int Partition(int a[], int left, int right){
    int pivot = right;
    int id = left - 1;

    for(int i = left; i < right; i++){
        if(a[i] <= a[pivot]){
            id++;
            swap(a[i], a[id]);
        }
    }

    id++;
    swap(a[id], a[right]);

    return id;
}

void quickSort(int a[], int left, int right){
    if(left < right){
        int id_pivot = Partition(a, left, right);
        quickSort(a, id_pivot + 1, right);
        quickSort(a, left, id_pivot - 1);
    }
}   

bool binaryResearch(int a[], int n, int x){
    int start = 0;
    int end = n - 1;

    while(end >= start){
        int mid = (start + end)/2;

        if(a[mid] == x){
            return true;
        }
        else if(a[mid] < x){
            start = mid + 1;
        }
        else{
            end = mid - 1;
        }
    }

    return false;
}

int main()
{
    int n = 7;
    int a[n] = {40, 20, 10, 4, 1, 19, 7};

    quickSort(a, 0, n - 1);

    for(int i = 0; i < n; i++){
        cout << a[i] << ' ';
    }

    cout << '\n';

    int x;
    cin >> x;

    binaryResearch(a, n, x);

    if(binaryResearch(a, n, x) == true){
        cout << "Yes";
    }
    else{
        cout << "No";
    }

    return 0;
}