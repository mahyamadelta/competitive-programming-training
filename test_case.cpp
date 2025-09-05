#include <bits/stdc++.h>
#include <fstream>
using namespace std;

int main()
{
    ofstream outfile("test.txt");
    if (outfile.is_open())
    {
        for (int i = 1; i <= 100; i++)
        {
            outfile << i << " " << i << '\n';
        }
        outfile.close();
        cout << "file write success" << '\n';
    }
    else
    {
        cout << "file bug" << '\n';
    }
    return 0;
}