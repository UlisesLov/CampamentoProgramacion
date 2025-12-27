#include <bits/stdc++.h>

using namespace std;
int a[1000005];
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int N;
    long long D;
    cin >> N >> D;

    for (int i = 0; i < N; i ++){
        cin >> a[i];
    }
    sort(a, a + N);
    for(int i = 1; i < N; i ++){
        if(a[i] - a[i - 1 ] == D){
            cout << "Querido Dios, no tengo suficientes palabras para expresar lo mucho que estoy agradecido al mundo por la existencia de Jason Funderburker.\n";
            return 0;       
        }  
    }
    cout << "Te perdono, Jason Funderburker.\n"; 
    return 0;
} 