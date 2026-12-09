#include <iostream>
using namespace std;

int main()
{
    int n = 5;
    int a[n] = {2, 9, 0, 5, 8};

    int count = 0;

    for(int i = 1; i < n; i++){
        int key = a[i];
        int j = i - 1;

        while(j >= 0 && a[j] > key){
            a[j + 1] = a[j];
            j -= 1;
            count++;
        }

        j += 1;
        a[j] = key;
    }

    for(int i = 0; i < n; i++){
        cout << a[i] << ' ';
    }

    cout << '\n' << count;

    return 0;
}