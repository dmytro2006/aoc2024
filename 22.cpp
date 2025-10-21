#include <bits/stdc++.h>

using namespace std;

int main()
{
    uint64_t n, res = 0;
    map<uint64_t, uint64_t> v, v2;
    while (cin >> n)
        v[n]++;
    for (int i = 0; i < 75; i++)
    {
        cout << i << endl;
        v2 = v;
        for (auto &[key, val] : v2)
        {
            v[key] -= val;
            if (key == 0)
                v[1] += val;
            else if ((uint64_t)log10(key) & 1)
            {
                v[key % (uint64_t)pow(10, ((uint64_t)log10(key) + 1) / 2)] += val;
                v[key / (uint64_t)pow(10, ((uint64_t)log10(key) + 1) / 2)] += val;
            }
            else
                v[key * 2024] += val;
        }
    }
    for (auto &[key, val] : v)
        res += val;
    cout << res << endl;
    return 0;
}