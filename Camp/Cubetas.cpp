#include <bits/stdc++.h>

using namespace std;

int cub[1000001];
int a[1000001];

int main(){

    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int N;
    cin >> N ;
    // sort(a, a + N); // ordena
    /// Ordena arreglo
    for (int i = 0; i < N; i ++){ /// Recore arreglo
        cin >> a[i];
    }
    for(int i = 0; i < N; i ++){ /// Guarda cubetas en a
        cub[a[i]]++ ;
    }
    /*for(int i = 0; i < 1000000; i ++){
        cout<<cub[i]<<" ";
    }*/
    for(int i = 0; i <1000000; i ++){
        if(cub[i] > 0){
            for(int j = 0; j < cub[i]; j ++){
                cout << i << ' '; 
            }
        }
    }
    return 0;
}