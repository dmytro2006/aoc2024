#include <bits/stdc++.h>

using namespace std;

vector<string> v;

bool checku(int x, int y)
{
    return (v[x][y] == 'X') && (v[x - 1][y] == 'M') && (v[x - 2][y] == 'A') && (v[x - 3][y] == 'S');
}
bool checkd(int x, int y)
{
    return (v[x][y] == 'X') && (v[x + 1][y] == 'M') && (v[x + 2][y] == 'A') && (v[x + 3][y] == 'S');
}
bool checkl(int x, int y)
{
    return (v[x][y] == 'X') && (v[x][y - 1] == 'M') && (v[x][y - 2] == 'A') && (v[x][y - 3] == 'S');
}
bool checkr(int x, int y)
{
    return (v[x][y] == 'X') && (v[x][y + 1] == 'M') && (v[x][y + 2] == 'A') && (v[x][y + 3] == 'S');
}
bool checkur(int x, int y)
{
    return (v[x][y] == 'X') && (v[x - 1][y + 1] == 'M') && (v[x - 2][y + 2] == 'A') && (v[x - 3][y + 3] == 'S');
}
bool checkrd(int x, int y)
{
    return (v[x][y] == 'X') && (v[x + 1][y + 1] == 'M') && (v[x + 2][y + 2] == 'A') && (v[x + 3][y + 3] == 'S');
}
bool checkdl(int x, int y)
{
    return (v[x][y] == 'X') && (v[x + 1][y - 1] == 'M') && (v[x + 2][y - 2] == 'A') && (v[x + 3][y - 3] == 'S');
}
bool checklu(int x, int y)
{
    return (v[x][y] == 'X') && (v[x - 1][y - 1] == 'M') && (v[x - 2][y - 2] == 'A') && (v[x - 3][y - 3] == 'S');
}

int main()
{
    string input;

    while (cin >> input)
    {
        v.push_back(input);
    }
    int res = 0;
    for (int i = 0; i < v.size(); i++)
    {
        for (int j = 0; j < v[i].size(); j++)
        {
            if (i + 3 < v.size())
                res += checkd(i, j);
            if (j + 3 < v[i].size())
                res += checkr(i, j);
            if (i - 3 >= 0)
                res += checku(i, j);
            if (j - 3 >= 0)
                res += checkl(i, j);
            if (i + 3 < v.size() && j + 3 < v[i].size())
                res += checkrd(i, j);
            if (i + 3 < v.size() && j - 3 >= 0)
                res += checkdl(i, j);
            if (i - 3 >= 0 && j + 3 < v[i].size())
                res += checkur(i, j);
            if (i - 3 >= 0 && j - 3 >= 0)
                res += checklu(i, j);
        }
    }
    cout << res << endl;
    return 0;
}