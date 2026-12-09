#include <iostream>
using namespace std;

int binaryResearch(int a[], int n, int data){
    int start = 0;
    int end = n - 1;
    
    int result = -1;
    
    while(start <= end){
        int mid = start + (end - start)/2;

        if(a[mid] == data){
            result = mid;
            start = mid + 1;
        }
        else if(a[mid] < data){
            start = mid + 1;
        }
        else{
            end = mid - 1;
        }
    }

    return result;
}

int main()
{   
    int n = 11;
    int a[n] = {1, 2, 2, 2, 3, 4, 4, 5, 5, 7, 9};

    int data;
    cin >> data;

    cout << binaryResearch(a, n, data);

    return 0;
}