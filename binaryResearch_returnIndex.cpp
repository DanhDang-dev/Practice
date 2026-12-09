#include <iostream>
using namespace std;

int binaryResearch(int a[], int n, int data){
    int start = 0;
    int end = n - 1;

    while(start <= end){
        int mid = start + (end - start) / 2;

        if(a[mid] == data){
            return mid;     
        }
        else if(a[mid] < data){
            start = mid + 1;
        }
        else if(a[mid] > data){
            end = mid - 1;
        }
    }

    return -1;
}

int main()
{   
    int n = 9;
    int a[n] = {3, 7, 12, 18, 24, 31, 39, 45, 52};

    int data;
    cin >> data;

    cout << binaryResearch(a, n, data);

    return 0;
}