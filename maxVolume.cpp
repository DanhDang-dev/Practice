#include <iostream>
using namespace std;

int main()
{
    // V = h(x-2h)(y-2h)
    int x, y;
    cin >> x >> y;

    int m = min(x, y);

    int h = 1;
    int MaxV = 0;
    int peak_h = 0;

    while(2 * h < m){
        int V = h * (x - 2*h) * (y - 2*h);

        if(V > MaxV){
            MaxV = V;
            peak_h = h;
        }

        h++;
    }

    cout << "Max volume = " << MaxV << '\n';
    cout << "h = " << peak_h;


    return 0;
}