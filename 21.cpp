#include <bits/stdc++.h>

using namespace std;

int main()
{
    unsigned long long n;
    vector<unsigned long long> v;
    set<pair<int, int>> unique;
    while (cin >> n)
        v.push_back(n);
    for (int i = 0; i < 30; i++)
    {
        cout << i << endl;
        int l = v.size();
        for (int j = 0; j < l; j++)
        {
            unique.insert({v[j], i});
            if (v[j] == 0)
                v[j] = 1;
            else if ((unsigned long long)log10(v[j]) & 1)
            {
                v.push_back(v[j] % (unsigned long long)pow(10, ((unsigned long long)log10(v[j]) + 1) / 2));
                v[j] /= (unsigned long long)pow(10, ((unsigned long long)log10(v[j]) + 1) / 2);
            }
            else
                v[j] *= 2024;
        }
    }
    cout << v.size() << endl;
    cout << unique.size() << endl;
    return 0;
}