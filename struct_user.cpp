#include <iostream>
#include <string>
using namespace std;

struct User{
    int id;
    string pass;
};

bool checkOver5(string pass){
    return pass.size() > 5;
}

bool checkKyTu(string pass){
    bool coChu = false;
    bool coSo = false;
    bool coKyTu = false;

        for(char c : pass){
            if(c >= 'a' && c <= 'z' || c >= 'A' && c <= 'Z'){
                coChu = true;
            }
            else if(c >= '0' && c <= '9'){
                coSo = true;
            }
            else if(c == '!' || c == '@' || c == '#' || c == '$'){
                coKyTu = true;
            }
    }

    return coChu && coSo && coKyTu;
}

int main()
{
    int n;
    cin >> n;

    User a[n];

    for(int i = 0; i < n; i++){
        cin >> a[i].id;
        cin >> a[i].pass;
    }

    bool coPassSai = false;

    for(int i = 0; i < n; i++){
        if(!checkOver5(a[i].pass) || !checkKyTu(a[i].pass)){
            cout << a[i].pass << '\n';
            coPassSai = true;
        }
    }

    if(coPassSai == false){
        cout << "NoFound";
    }

    return 0;
}