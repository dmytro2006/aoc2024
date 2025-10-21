#include <bits/stdc++.h>

using namespace std;

bool analize_report(string report)
{
    stringstream ss(report);
    int a, b, change;
    ss >> a >> b;
    change = b - a;
    if (abs(change) > 3)
        return 0;
    a = b;
    while (ss >> b)
    {
        if ((b - a) * change <= 0 || abs(b - a) > 3)
        {
            return 0;
        }
        change = b - a;
        a = b;
    }
    return 1;
}

int main()
{
    string str;
    int res = 0;
    while (getline(cin, str), !str.empty())
    {
        res += analize_report(str);
    }
    cout << res << endl;
    return 0;
}