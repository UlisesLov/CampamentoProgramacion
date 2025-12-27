#include <bits/stdc++.h>
using namespace std;
int main (){
    string S, R;
    for (int i = 0; i <= S.size(); i ++){
        tolower(S[i]);
    }
    R = S;
    reverse(R.begin(), R.end());

    int acum = 0;

    for(int i = 0; S.size(); i ++){
        if (S[i == R[i]]){
            acum++;
            cout << acum;
        }
    }
    return 0;

}  