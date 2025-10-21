#include <bits/stdc++.h>

using namespace std;

int main()
{
    string input;
    unsigned long long a, b;
    unsigned long long res = 0;
    while (cin >> input)
    {
        regex r("mul\\([0-9]+,[0-9]+\\)");
        for (smatch m; regex_search(input, m, r);)
        {
            cout << m.str() << endl;
            sscanf(m.str().c_str(), "mul(%llu,%llu)", &a, &b);
            input = m.suffix();
            res += a * b;
        }
    }
    cout << res;
    return 0;
}