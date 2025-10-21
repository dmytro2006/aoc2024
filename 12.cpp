#include <bits/stdc++.h>

using namespace std;
vector<pair<int, int>> directions = {
    {-1, 0},
    {0, 1},
    {1, 0},
    {0, -1},
};

bool check(vector<string> m, int dir, int x, int y)
{
    vector<vector<set<int>>> v(m.size(), vector<set<int>>(m[0].size()));
    while (true)
    {
        if (v[x][y].count(dir))
            return true;
        v[x][y].insert(dir);
        m[x][y] = 'X';
        if (!(x + directions[dir].first >= 0 && x + directions[dir].first < m.size() && y + directions[dir].second >= 0 && y + directions[dir].second < m[0].size()))
            break;
        while (m[x + directions[dir].first][y + directions[dir].second] == '#')
            dir = (dir + 1) % 4;
        x += directions[dir].first, y += directions[dir].second;
    }
    return false;
}

int main()
{
    vector<string> m, m1;
    string input;
    int dir = 0, x, y, pos = 0, res = 0;
    while (cin >> input)
    {
        m.push_back(input);
        if (input.find('^') != input.npos)
            x = pos, y = input.find('^');
        pos++;
    }
    for (int i = 0; i < m.size(); i++)
        for (int j = 0; j < m[0].size(); j++)
        {
            if (i == x && j == y)
                continue;
            m1 = m;
            m1[i][j] = '#';
            res += check(m1, dir, x, y);
        }
    cout << res;
    return 0;
}