#include <bits/stdc++.h>

using namespace std;

int main (){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);

    string s1, s2;
    cin >> s1 >> s2;
    string ganarodor;
    if(s1 == "George"){
        ganarodor = "Aremi";
    }else{
        ganarodor = "George";
    }

    string ganador;

    if(s2 == "Valeria"){
        ganador = ganarodor;
    }else{
        ganador = "Valeria";
    }
    cout << ganarodor << "\n";
    cout << ganador << "\n";
    return 0;

}