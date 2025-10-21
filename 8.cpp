#include <bits/stdc++.h>

using namespace std;

vector<string> v;

bool checkur(int x, int y)
{
    return (v[x][y] == 'M') && (v[x - 1][y + 1] == 'A') && (v[x - 2][y + 2] == 'S');
}
bool checkrd(int x, int y)
{
    return (v[x][y] == 'M') && (v[x + 1][y + 1] == 'A') && (v[x + 2][y + 2] == 'S');
}
bool checkdl(int x, int y)
{
    return (v[x][y] == 'M') && (v[x + 1][y - 1] == 'A') && (v[x + 2][y - 2] == 'S');
}
bool checklu(int x, int y)
{
    return (v[x][y] == 'M') && (v[x - 1][y - 1] == 'A') && (v[x - 2][y - 2] == 'S');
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
            if (i + 2 < v.size() && j + 2 < v[i].size())
            {
                res += (checkrd(i, j) || checklu(i + 2, j + 2)) && (checkdl(i, j + 2) || checkur(i + 2, j));
            }
        }
    }
    cout << res << endl;
    return 0;
}