#include <bits/stdc++.h>

using namespace std;

int main()
{
    string input;
    cin >> input;
    vector<int> disk;
    bool state = 1;
    int id = 0;
    for (auto ch : input)
    {
        for (int i = 0; i < ch - '0'; i++)
            disk.push_back(state ? id : -1);
        id += state, state = !state;
    }
    int a = 0, b = disk.size() - 1;
    while (a < b)
    {
        while (disk[a] != -1)
            a++;
        while (disk[b] == -1)
            b--;
        if (a < b)
            disk[a] = disk[b], a++, b--;
    }
    disk[b + 1] = -1;
    int64_t checksum = 0;
    for (int i = 0; disk[i] != -1; i++)
        checksum += i * disk[i];
    cout << checksum << endl;
    return 0;
}