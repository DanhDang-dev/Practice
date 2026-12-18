#include <iostream>
using namespace std;

int main()
{
    int r;
    int c;
    cin >> r >> c;

    int a[r][c];

    for(int i = 0; i < r; i++){
        for(int j = 0; j < c; j++){
            cin >> a[i][j];
        }
    }

    for(int i = 0; i < r; i++){
        int x = c - 1;

        for(int j = 0; j < c/2; j++){
            int temp = a[i][j];
            a[i][j] = a[i][x];
            a[i][x] = temp;
            x--;
        }   
    }

    for(int i = 0; i < r/2; i++){
        int y = r - 1 - i;

        for(int j = 0; j < c; j++){
            int temp = a[i][j];
            a[i][j] = a[y][i];
            a[y][i] = temp;
        }
    }

    for(int i = 0; i < r; i++){
        for(int j = 0; j < c; j++){
            cout << a[i][j] << ' ';
        }

        cout << endl;
    }

    return 0;
}