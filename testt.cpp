#include <bits/stdc++.h>
using namespace std;

void horiz(vector<vector<int>> &matrix)
{
    int n = matrix.size();
    for (int i = 0; i < n / 2; ++i)
    {
        swap(matrix[i], matrix[n - 1 - i]);
    }
}

void vertic(vector<vector<int>> &matrix)
{
    for (auto &row : matrix)
    {
        int m = row.size();
        for (int i = 0; i < m / 2; ++i)
        {
            swap(row[i], row[m - 1 - i]);
        }
    }
}

void rot90(vector<vector<int>> &matrix)
{
    if (matrix.empty())
        return;
    int n = matrix.size();
    int m = matrix[0].size();

    vector<vector<int>> rotated(m, vector<int>(n));
    for (int i = 0; i < m; ++i)
    {
        for (int j = 0; j < n; ++j)
        {
            rotated[i][j] = matrix[n - 1 - j][i];
        }
    }
    matrix = rotated;
}

void rot180(vector<vector<int>> &matrix)
{
    rot90(matrix);
    rot90(matrix);
}

void rot270(vector<vector<int>> &matrix)
{
    rot90(matrix);
    rot90(matrix);
    rot90(matrix);
}

int main()
{
    int N, M, X;
    cin >> N >> M >> X;

    vector<vector<int>> matrix(N, vector<int>(M));
    for (int i = 0; i < N; ++i)
    {
        for (int j = 0; j < M; ++j)
        {
            cin >> matrix[i][j];
        }
    }

    string op;
    for (int i = 0; i < X; ++i)
    {
        cin >> op;
        if (op == "_")
        {
            horiz(matrix);
        }
        else if (op == "|")
        {
            vertic(matrix);
        }
        else if (op == "90")
        {
            rot90(matrix);
        }
        else if (op == "180")
        {
            rot180(matrix);
        }
        else if (op == "270")
        {
            rot270(matrix);
        }
    }

    for (const auto &row : matrix)
    {
        for (size_t j = 0; j < row.size(); ++j)
        {
            if (j != 0)
                cout << " ";
            cout << row[j];
        }
        cout << endl;
    }
    return 0;
}