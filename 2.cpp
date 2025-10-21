#include <bits/stdc++.h>

using namespace std;

int main()
{
    vector<int> v1, v2;
    int a, b;
    map<int, int> m;
    long long res = 0;
    while (cin >> a >> b)
    {
        v1.push_back(a);
        v2.push_back(b);
        m[b]++;
    }
    for (auto n : v1)
        res += n * m[n];
    cout << res;
    return 0;
}