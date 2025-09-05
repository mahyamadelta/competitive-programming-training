#include <bits/stdc++.h>
using namespace std;

int main()
{
    int N, M;
    cin >> N >> M;
    int arr[100][100];

    for (int i = 0; i < N; i++)
    {
        for (int j = 0; j < M; j++)
        {
            cin >> arr[i][j];
        }
    }

    // operasi _
    for (int i = M - 1; i >= 0; i--)
    {
        for (int j = 0; j < M; j++)
        {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    // operasi |
    for(int i = 0; i < N; i++) {
        for(int j = )
    }
    return 0;
}
