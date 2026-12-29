// https://acmicpc.net/problem/4358
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    //이름 사전 순 출력
    map<string, ll> map;

    ll total=0;
    string tree;
    while(getline(cin, tree)){


        if(map.count(tree)==0){
            map[tree]=1;
        }
        else
            ++map[tree];

        ++total;
    }

    //출력
    float percent;
    for(const auto& it: map){

        tree = it.first;
        percent = ((float)map[tree] / total) * 100 ;
        cout << tree << " " << fixed << setprecision(4) << percent << "\n";
    }
    return 0;
}
