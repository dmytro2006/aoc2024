#include <bits/stdc++.h>

using namespace std;
int n, m;
vector<string> v;

int bfs(int x, int y, vector<vector<bool>> used, set<pair<int, int>> &ends)
{
    int res = 0;
    used[x][y] = 1;
    if (v[x][y] == '9' /* && !ends.count({x, y}) */)
    {
        ends.insert({x, y});
        return 1;
    }
    if (x - 1 >= 0 && !used[x - 1][y] && v[x - 1][y] - v[x][y] == 1)
        res += bfs(x - 1, y, used, ends);
    if (x + 1 < n && !used[x + 1][y] && v[x + 1][y] - v[x][y] == 1)
        res += bfs(x + 1, y, used, ends);
    if (y - 1 >= 0 && !used[x][y - 1] && v[x][y - 1] - v[x][y] == 1)
        res += bfs(x, y - 1, used, ends);
    if (y + 1 < m && !used[x][y + 1] && v[x][y + 1] - v[x][y] == 1)
        res += bfs(x, y + 1, used, ends);
    return res;
}

int main()
{
    string input;
    while (cin >> input)
        v.push_back(input);
    n = v.size();
    m = v[0].size();
    vector<pair<int, int>> trailheads;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < m; j++)
            if (v[i][j] == '0')
                trailheads.push_back({i, j});
    vector<vector<bool>> used(n, vector<bool>(m, 0));
    set<pair<int, int>> ends;
    int res = 0;
    for (auto trailhead : trailheads)
    {
        res += bfs(trailhead.first, trailhead.second, used, ends);
        ends.clear();
    }
    cout << res << endl;
    return 0;
}