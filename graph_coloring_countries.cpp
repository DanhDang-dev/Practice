/*
BÀI TÔ MÀU BẢN ĐỒ - BƯỚC 1: Xây dựng đồ thị và in danh sách láng giềng

Mô hình hóa:
  - Mỗi nước là một ĐỈNH (tên là string, không phải số)
  - Hai nước có chung biên giới thì có một CẠNH nối giữa hai đỉnh
  - Không biết trước số đỉnh, nên không dùng được vector<int> adj[N]
    => dùng map<string, set<string>> thay cho danh sách kề

INPUT:
  dòng 1: số cạnh e
  e dòng tiếp: mỗi dòng 2 tên nước u v (tên không có dấu cách, dùng dấu _)

INPUT MẪU:
6
Viet_Nam Lao
Viet_Nam Campuchia
Viet_Nam Trung_Quoc
Thai_Lan Lao
Thai_Lan Campuchia
Lao Trung_Quoc

OUTPUT MẪU (map tự sắp xếp theo tên, set cũng tự sắp xếp):
Campuchia's neighbors: Thai_Lan Viet_Nam
Lao's neighbors: Thai_Lan Trung_Quoc Viet_Nam
Thai_Lan's neighbors: Campuchia Lao
Trung_Quoc's neighbors: Lao Viet_Nam
Viet_Nam's neighbors: Campuchia Lao Trung_Quoc
*/

#include <iostream>
#include <map>
#include <set>
#include <string>
using namespace std;

// key = tên nước, value = tập các nước láng giềng
map<string, set<string>> listCountry;
map<string, int> color;   // color[tên nước] = màu (0, 1, 2, ...)

// TODO 1: nhập đồ thị
// Gợi ý: (1) đọc số cạnh e,
//        (2) lặp e lần: đọc 2 string u, v,
//        (3) đồ thị VÔ HƯỚNG nên phải thêm cả 2 chiều:
//            v vào tập láng giềng của u, và u vào tập láng giềng của v.
//        Dùng listCountry[u].insert(v);
//        (nếu u chưa có trong map thì operator[] tự tạo mới một entry rỗng)
void inputGraph() {
    int e;
    cin >> e;

    for(int i = 0; i < e; i++){
        string u, v;
        cin >> u >> v;

        listCountry[u].insert(v);
        listCountry[v].insert(u);
    }
}

// TODO 2: in tên mỗi nước và các láng giềng của nó
// Gợi ý: duyệt map bằng range-based for. Mỗi phần tử là một cặp (pair):
//        .first  = tên nước (key)
//        .second = set láng giềng (value) -> duyệt tiếp bằng một vòng for nữa
void printCountriesAndNeighbors() {
    for(auto country : listCountry){
        cout << country.first << "/ Neighbors: ";

        for(auto neighbor : country.second){
            cout << neighbor << ' ';
        }

        cout << '\n';
    }
}

void greedyColoring(){
    for(const auto& country : listCountry){
        set<int> used;

        for(auto neighbor : country.second){
            if(color.count(neighbor)){
                used.insert(color[neighbor]);
            }
        }

        int c = 0;

        while(used.count(c)){
            c++;
        }

        color[country.first] = c;
    }
}

bool isValidColoring(){
    for(auto country : listCountry){
        for(auto neighbor : country.second){
            if(color[country.first] == color[neighbor]){
                return false;
            }
        }
    }

    return true;
}

int countColors(){
    set<int> usedColors;

    for(auto c : color){
        usedColors.insert(c.second);
    }

    return usedColors.size();
}


int main() {
    inputGraph();

    cout << "=== Danh sach cac quoc gia va lang gieng ===\n";
    printCountriesAndNeighbors();

    cout << "\n=== Ket qua to mau ===\n";
    greedyColoring();

    for (const auto& c : color) {
        cout << c.first << ": " << c.second << '\n';
    }

    cout << "So mau su dung: " << countColors() << '\n';

    cout << "Hop le: "
         << (isValidColoring() ? "YES" : "NO") << '\n';

    return 0;
}
