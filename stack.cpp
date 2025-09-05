#include <bits/stdc++.h>
using namespace std;

int main()
{
    stack<int> a;
    a.push(1);
    a.push(2);
    a.push(3);

    cout << a.top() << endl;
    a.pop();
    cout << a.top() << endl;

    stack<string> t;
    t.push("halo");
    t.push("halohalo");
    t.push("hello, world");

    while (!t.empty())
    {
        cout << t.top() << endl;
        t.pop();
    }
    return 0;
}