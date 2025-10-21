#include <bits/stdc++.h>

using namespace std;
map<int, vector<int>> m;

int check(string str)
{
    set<int> forbidden;
    vector<int> numbers;
    int a;
    for (int i = 0; i < str.size(); i++)
        if (str[i] == ',')
            str[i] = ' ';
    stringstream ss(str);
    while (ss >> a)
    {
        numbers.push_back(a);
        if (forbidden.count(a))
            return 0;
        if (m.count(a))
            for (auto n : m[a])
                forbidden.insert(n);
    }
    return numbers[numbers.size() / 2];
}

int main()
{
    string input;
    int res = 0;
    int a, b;
    while (cin >> input)
    {
        if (input[2] == '|')
        {
            sscanf(input.c_str(), "%i|%i", &a, &b);
            m[b].push_back(a);
        }
        else
            res += check(input);
    }
    cout << res << endl;
    return 0;
}