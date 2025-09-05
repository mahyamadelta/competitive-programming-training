#include <bits/stdc++.h>
using namespace std;

bool cek(string s)
{
    vector<int> stk;
    for (auto c : s)
    {
        if (c == '(' || c == '{' || c == '[')
        {
            stk.push_back(c);
        }
        else
        {
            if (stk.empty())
            {
                return false;
            }

            if (
                !(
                    (c == ')' && stk.back() == '(') ||
                    (c == ']' && stk.back() == '[') ||
                    (c == '}' && stk.back() == '{')))
            {
                return false;
            }

            stk.pop_back();
        }
    }

    return stk.empty();
}

int main()
{
    int n;
    cin >> n;
    for (int i = 1; i <= n; i++)
    {
        string s;
        cin >> s;
        if (cek(s))
            cout << "YES\n";
        else
            cout << "NO\n";
    }
    return 0;
}