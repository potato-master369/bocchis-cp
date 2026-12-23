#include <bits/stdc++.h>
using namespace std;

int
main (void)
{
    int d;
    std::string line;
    getline (cin, line);
    std::istringstream dstream (line);
    dstream >> d;
    int buf[d];
    long long out = 0;

    getline (cin, line);
    int v;
    std::istringstream stream (line);
    int i = 0;
    while (stream >> v)
        {
            buf[i] = v;
            ++i;
        }
    for (i = 0; i < d; ++i)
        {
            out += buf[i];
        }
    cout << out;
}
