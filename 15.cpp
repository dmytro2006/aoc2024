#include <bits/stdc++.h>

using namespace std;
vector<string> m;

struct Point
{
    int x;
    int y;
};

void check(Point a, Point b)
{
    int dist_x = a.x - b.x, dist_y = a.y - b.y;
    if ((a.x + dist_x >= 0) && (a.x + dist_x < m.size()) && (a.y + dist_y >= 0) && (a.y + dist_y < m[0].size()))
        m[a.x + dist_x][a.y + dist_y] = '#';
    if ((b.x - dist_x >= 0) && (b.x - dist_x < m.size()) && (b.y - dist_y >= 0) && (b.y - dist_y < m[0].size()))
        m[b.x - dist_x][b.y - dist_y] = '#';
}

int main()
{
    map<char, vector<Point>> v;
    string input;
    int res = 0;
    while (cin >> input)
        m.push_back(input);
    for (int i = 0; i < m.size(); i++)
        for (int j = 0; j < m[i].size(); j++)
            if (m[i][j] != '.')
                v[m[i][j]].push_back(Point{i, j});
    for (auto [key, val] : v)
        for (int i = 0; i < val.size(); i++)
            for (int j = i + 1; j < val.size(); j++)
                check(val[i], val[j]);
    for (int i = 0; i < m.size(); i++)
        for (int j = 0; j < m[i].size(); j++)
            res += (m[i][j] == '#');
    cout << res << endl;
    return 0;
}