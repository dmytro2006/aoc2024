#include <bits/stdc++.h>

using namespace std;

vector<int> str_to_vec(string rep)
{
    stringstream ss(rep);
    vector<int> output;
    int a;
    while (ss >> a)
    {
        output.push_back(a);
    }
    return output;
}

bool analize_report(vector<int> report)
{
    int a = report[0], b = report[1];
    int change = b - a;
    if (abs(change) > 3 || change == 0)
        return 0;
    a = b;
    for (int i = 2; i < report.size(); i++)
    {
        b = report[i];
        if ((b - a) * change <= 0 || abs(b - a) > 3)
        {
            return 0;
        }
        change = b - a;
        a = b;
    }
    return 1;
}

bool analize(string report)
{
    vector<int> v = str_to_vec(report);
    vector<int> v2;
    int res = 0;
    for (int i = 0; i < v.size(); i++)
    {
        v2 = v;
        v2.erase(v2.begin() + i);
        res += analize_report(v2);
    }
    return res > 0;
}

int main()
{
    string str;
    int res = 0;
    while (getline(cin, str), !str.empty())
    {
        res += analize(str);
    }
    cout << res << endl;
    return 0;
}