#include <bits/stdc++.h>
using namespace std;

double lg2(double x){
    return log(x) / log(2.0);
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    unordered_map<string,int> id;
    int tid = 0;

    vector<vector<int>> T(n);
    vector<string> L(n);

    int M = 0;

    for(int i = 0; i < n; i++){
        int m;
        cin >> m;
        M = max(M, m);
        T[i].resize(m);
        for(int j = 0; j < m; j++){
            string s;
            cin >> s;
            if(!id.count(s)) id[s] = tid++;
            T[i][j] = id[s];
        }
        cin >> L[i];
    }

    vector<double> ans(M, 0.0);

    // For each k independently
    for(int k = 0; k < M; k++){
        unordered_map<vector<int>, unordered_map<int,int>> cnt;

        for(int i = 0; i < n; i++){
            int m = T[i].size();
            for(int j = 0; j < m; j++){
                if(L[i][j] != 'L') continue;

                int len = min(k, j);
                vector<int> ctx;
                for(int x = j - len; x < j; x++)
                    ctx.push_back(T[i][x]);

                cnt[ctx][T[i][j]]++;
            }
        }

        double loss = 0.0;
        for(auto &p : cnt){
            int tot = 0;
            double s = 0;
            for(auto &q : p.second){
                tot += q.second;
                s += q.second * lg2(q.second);
            }
            loss += tot * lg2(tot) - s;
        }

        ans[k] = loss;
    }

    cout << fixed << setprecision(12);
    for(int k = 0; k < M; k++)
        cout << ans[k] << "\n";

    return 0;
}
