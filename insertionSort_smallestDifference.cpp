#include <iostream>
using namespace std;

int main()
{
    int n = 5;
    int a[n] = {7, 3, 8, 2, 5};

    for(int i = 1; i < n; i++){
        int key = a[i];
        int j = i - 1;

        while(j >= 0 && a[j] > key){
            a[j + 1] = a[j];
            j -= 1;
        }

        j += 1;
        a[j] = key;
    }

    int num = 0;
    int numMax = 0;

    for(int i = 0; i < n - 1; i++){
        num = a[i + 1] - a[i];
        
        if(numMax <= num){
            numMax = num;
        }
    }

    for(int i = 0; i < n; i++){
        cout << a[i] << ' ';
    }

    cout << endl << numMax;

    return 0;
}