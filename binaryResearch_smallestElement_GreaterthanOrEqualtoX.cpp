#include <iostream>
using namespace std;

int binaryResearch(int a[], int n, int x){
    int start = 0;
    int end = n - 1;

    int result = -1;

    while(start <= end){
        int mid = start + (end - start)/2;

        if(a[mid] >= x){
            result = a[mid];
            end = mid - 1;
        }

        else if(a[mid] < x){
            start = mid + 1;
        }   
    }

    return result;
}

int main()
{   
    int n = 9;
    int a[n] = {2, 5, 8, 12, 16, 23, 38, 45, 52};

    int x;
    cin >> x;

    cout << binaryResearch(a, n, x);

    return 0;
}