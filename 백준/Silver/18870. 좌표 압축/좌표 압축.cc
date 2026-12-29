// https://acmicpc.net/problem/18870
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;
    cin >> n;
    
    vector<ll> v;
    //원좌표, 압축좌표
    map<ll, ll> m; 
    for(ll i =0; i<n; ++i){
        ll n;
        cin >> n;

        v.push_back(n);
        m.insert({n,-1});
    }

    //맵 값채우기
    ll coor = 0;
    for(const auto& it : m){
         m[it.first] = coor;
        ++coor;
    }

    for(const auto& it : v){
        cout << m[it] << " ";
    }

    return 0;
}
