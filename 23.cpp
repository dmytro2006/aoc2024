#include <bits/stdc++.h>

using namespace std;

vector<string> m;

pair<int, int> add_pairs(pair<int, int> a, pair<int, int> b)
{
    return {a.first + b.first, a.second + b.second};
}

pair<int, int> solve(vector<vector<bool>> &used, int x, int y)
{
    pair<int, int> output{0, 1};
    used[x][y] = 1;
    if (x == 0)
        output.first++;
    else
    {
        if (m[x - 1][y] != m[x][y])
            output.first++;
        else if (!used[x - 1][y])
            output = add_pairs(output, solve(used, x - 1, y));
    }
    if (x == m.size() - 1)
        output.first++;
    else
    {
        if (m[x + 1][y] != m[x][y])
            output.first++;
        else if (!used[x + 1][y])
            output = add_pairs(output, solve(used, x + 1, y));
    }
    if (y == 0)
        output.first++;
    else
    {
        if (m[x][y - 1] != m[x][y])
            output.first++;
        else if (!used[x][y - 1])
            output = add_pairs(output, solve(used, x, y - 1));
    }
    if (y == m[0].size() - 1)
        output.first++;
    else
    {
        if (m[x][y + 1] != m[x][y])
            output.first++;
        else if (!used[x][y + 1])
            output = add_pairs(output, solve(used, x, y + 1));
    }
    return output;
}

int main()
{
    string input;
    int res = 0;
    while (cin >> input)
    {
        m.push_back(input);
    }
    vector<vector<bool>> used(m.size(), vector<bool>(m[0].size(), 0));
    for (int i = 0; i < m.size(); i++)
    {
        for (int j = 0; j < m[0].size(); j++)
        {
            if (!used[i][j])
            {
                auto f = solve(used, i, j);
                res += f.first * f.second;
            }
        }
    }
    cout << res << endl;
    return 0;
}