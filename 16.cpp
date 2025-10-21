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
    int g = gcd(abs(dist_x), abs(dist_y));
    dist_x /= g, dist_y /= g;
    int x = a.x, y = a.y;
    while (x >= 0 && y >= 0 && x < m.size() && y < m[0].size())
    {
        m[x][y] = '#';
        x -= dist_x, y -= dist_y;
    }
    x = a.x, y = a.y;
    while (x >= 0 && y >= 0 && x < m.size() && y < m[0].size())
    {
        m[x][y] = '#';
        x += dist_x, y += dist_y;
    }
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
    for (int i = 0; i < m.size(); i++)
    {
        for (int j = 0; j < m[i].size(); j++)
            cout << m[i][j];
        cout << endl;
    }
    cout << res << endl;
    return 0;
}