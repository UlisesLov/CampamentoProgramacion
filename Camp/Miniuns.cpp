#include <bits/stdc++.h>
using namespace std;

int main() {
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);   

    long long N;
    cin >> N;

    if (N % 5 == 0){
        cout << "Minions, tengo miedo.";
    }
    else{
        cout << "Minions, volvere a casa.";
    }
    return 0;
}