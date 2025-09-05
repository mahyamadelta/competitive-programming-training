#include <bits/stdc++.h>
using namespace std;
// ukuran
//   0     []
//   1     [1]
//   2     [1, 3]
//   3     [1, 3, 4]
// Dynamic Array

int main()
{
    int a[3] = {3, 1, 2};

    // Di dalam <> -> tipe data yang disimpan
    vector<int> b = {3, 1, 2};
    cout << a[1] << endl;

    vector<string> c = {"selamat", "pagi"};
    cout << c[0] << endl;

    cout << b.size() << endl;
    b.push_back(5);
    cout << b.size() << endl;
    cout << b[3] << endl;

    vector<int> kosong;
    cout << kosong.size() << endl;

    return 0;
}