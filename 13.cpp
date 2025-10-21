#include <bits/stdc++.h>

using namespace std;

bool solve(uint64_t res, uint64_t val, uint64_t n, vector<uint64_t> v)
{
    if (n == v.size() - 1)
        return (res + v[n] == val) || (res * v[n] == val);
    return solve(res + v[n], val, n + 1, v) || solve(res * v[n], val, n + 1, v);
}

int main()
{
    string input;
    uint64_t val, n;
    uint64_t res = 0;
    vector<uint64_t> v;
    while (getline(cin, input))
    {
        v.clear();
        for (int i = 0;; i++)
            if (input[i] == ':')
            {
                input[i] = ' ';
                break;
            }
        stringstream ss(input);
        ss >> val;
        while (ss >> n)
            v.push_back(n);
        if (solve(v[0], val, 1, v))
            res += val;
    }
    cout << res << endl;
}