#include<bits/stdc++.h>

using namespace std;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(nullptr);   
    int n;
    cin >> n;
    string s;
    cin >> s;
    int max_count = 1;
    int current_count = 1;
    for(int i = 1; i < n; i++){
        if(s[i] == s[i-1]){
            current_count++;
        } else {
            max_count = max(max_count, current_count);
            current_count = 1;
        }
    }
    max_count = max(max_count, current_count);
    cout << max_count - 1<< "\n";
    return 0;


}