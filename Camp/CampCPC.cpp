#include <bits/stdc++.h>

using namespace std;
int ARR[100000 + 1];
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);
    int N;
    cin >> N;
    for (int i = 0; i < N; i ++){
        cin >> ARR[i];
    }
    long long int Q;
    cin >> Q;
    sort(ARR, ARR + N);
    for (int i = 0; i < Q; i ++){
        long long int Buscar;
        cin >> Buscar;
        int ini = 0;
        int fin = N - 1; 
        int mid;
        bool idk = false;
        while(ini <= fin){
            mid = (ini + fin) / 2;
            if(ARR[mid] == Buscar){
                idk = true;
                break;
            }
            if(ARR[mid] < Buscar){
                ini = mid + 1;
            }else if(ARR[mid] > Buscar){
                fin = mid - 1;
            }
        }
        if(idk){
            cout << "SI\n";
        }else{
            cout << "NO\n";
        }
    }
    return 0;
}
// Imprimir valores del arreglo en mid
/**
 * while(low >= high){
        int mid = (low - high) / 2;
        if(a[mid] < x){
            low = mid + 1;
        }else if(a[mid] > x){
            high = mid - 1;
        }else{
            return mid;
        }
    }
 */