// https://acmicpc.net/problem/1764
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n, m;
    cin >> n >> m;

    // 듣도 못한 명단, 중복 없음 -> set
    set<string> didntListen;
    priority_queue<string, vector<string>, greater<string>> result; //듣보잡 명단, 사전순을 출력

    string name;
    for(int i = 0; i < n; ++i){
        cin >> name;
        didntListen.insert(name);
    }

    for(int i = 0; i < m; ++i){
        cin >> name;

        //듣도 못한 사람 명단에 있는지 확인
        auto it = didntListen.find(name);
        bool isTarget = 
            (it != didntListen.end());

        if(isTarget){
            result.push(name);
        }

    }

    //출력
    cout << result.size() << "\n";
    while(!result.empty()){
        cout << result.top() << "\n";
        result.pop();
    }
    
    return 0;
}
