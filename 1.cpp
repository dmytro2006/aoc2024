#include <bits/stdc++.h>
#include <ranges>

using namespace std;

int main()
{
    vector<int> v1, v2;
    int a, b;
    long long res = 0;
    while (cin >> a >> b)
    {
        v1.push_back(a);
        v2.push_back(b);
    }
    ranges::sort(v1);
    ranges::sort(v2);
    for (int i = 0; i < v1.size(); i++)
        res += abs(v1[i] - v2[i]);
    cout << res << endl;
    return 0;
}