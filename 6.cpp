#include <bits/stdc++.h>

using namespace std;

int main()
{
    string input;
    bool status = 1;
    unsigned long long a, b;
    unsigned long long res = 0;
    while (cin >> input)
    {
        regex r("(mul\\([0-9]+,[0-9]+\\))|do\\(\\)|don't\\(\\)");
        for (smatch m; regex_search(input, m, r);)
        {
            cout << m.str() << endl;
            if (m.str().contains("do()"))
            {
                input = m.suffix();
                status = 1;
                continue;
            }
            if (m.str().contains("don't()"))
            {
                input = m.suffix();
                status = 0;
                continue;
            }
            sscanf(m.str().c_str(), "mul(%llu,%llu)", &a, &b);
            input = m.suffix();
            if (status)
                res += a * b;
        }
    }
    cout << res;
    return 0;
}