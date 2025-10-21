#include <bits/stdc++.h>

using namespace std;

int main()
{
    vector<string> m;
    string input;
    vector<pair<int, int>> directions = {
        {-1, 0},
        {0, 1},
        {1, 0},
        {0, -1},
    };
    int dir = 0, x, y, pos = 0, res = 0;
    while (cin >> input)
    {
        m.push_back(input);
        if (input.find('^') != input.npos)
            x = pos, y = input.find('^');
        pos++;
    }
    while (true)
    {
        m[x][y] = 'X';
        if (!(x + directions[dir].first >= 0 && x + directions[dir].first < m.size() && y + directions[dir].second >= 0 && y + directions[dir].second < m[0].size()))
            break;
        if (m[x + directions[dir].first][y + directions[dir].second] == '#')
            dir = (dir + 1) % 4;
        x += directions[dir].first, y += directions[dir].second;
    }
    for (auto s : m)
        for (auto ch : s)
            res += (ch == 'X');
    cout << res << endl;
    return 0;
}