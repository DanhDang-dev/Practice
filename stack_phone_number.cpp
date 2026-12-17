#include <iostream>
#include <stack>
using namespace std;

const int MAX = 1000;

int main()
{
    int k;  //số người
    int n;  //số lượng tin nhắn
    cin >> k;
    cin >> n;

    stack<int> s;
    int sdt[MAX];
    bool daIn[MAX] = {false};

    int x = 0;
    while(x < n){
        int a;
        cin >> a;

        s.push(a);
        sdt[x] = a;

        x++;
    }

    int m = k;
    while(m > 0 && !s.empty()){
        int a = s.top();
        
        s.pop();

        if(daIn[a]){
            continue;
        }

        int count = 0;

        for(int i = 0; i < n; i++){
            if(sdt[i] == a){
                count++;
            }
        }

        cout << a;
        if(count > 1){
            cout << "(" << count << ")";
        }
        cout << ' ';

        daIn[a] = true;

        m--;
    }
    

    return 0;
}