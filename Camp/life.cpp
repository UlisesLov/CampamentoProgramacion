#include <bits/stdc++.h>
using namespace std;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int L;
    cin >> L;

    if (L >= 0 && L <= 2)
        cout << "BEBE";
    else if (L >= 3 && L <= 12)
        cout << "NINO";
    else if (L >= 13 && L <= 17)
        cout << "JOVEN";
    else if (L >= 18 && L <= 64)
        cout << "ADULTO";
    else
        cout << "ADULTO 3RA";

    return 0;
}
