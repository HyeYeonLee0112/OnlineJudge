//https://acmicpc.net/problem/1966
#include <bits/stdc++.h>
using namespace std;

using ll = long long;

list<ll> result;
void func(ll numsOfDocs, ll targetId){


    queue<pair<ll, ll>> docQ; // pk(입장순서), 중요도
    map<ll, ll> urgency_map; // 중요도, 중요도 같은 파일 개수

    //입력&자료구조 구성
    for(int i = 0; i < numsOfDocs; ++i){
        ll urgency;
        cin >> urgency;

        //1. 중요도 맵 구성
        bool doesKeyExist = urgency_map.count(urgency);
        if(doesKeyExist){
            ++urgency_map[urgency];
        }
        else{
            urgency_map.insert({urgency, 1});
        }

        //2. 큐 구성
        docQ.push({i, urgency});

    }

    ll order = 0; 
    //큐 순회하며 출력 순서 찾기
    pair<ll, ll>* docP = &docQ.front();
    while(docP != NULL){

        ll urg = docP->second;
        ll maxUrg = urgency_map.rbegin()->first;
        bool shouldPrint = 
            urg == maxUrg;

        if(shouldPrint){

            bool shouldTargetPrint = docP->first == targetId;

            if(shouldTargetPrint){
                result.push_back(order+1);
                break;
            }
            else{

                //cout << "타 문서 출력: " << docP->first << endl;
                docQ.pop();

                if(urgency_map[urg] == 1)
                    urgency_map.erase(urg);
                else
                    --urgency_map[urg];

                ++order;
            }
        }
        else{
            pair<ll, ll> p = {docP->first, docP->second};
            docQ.push(p);
            docQ.pop();
        }

        docP = &docQ.front();
    }


    //cout << " -----------------------------------------" << endl;
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    ll n;
    cin >> n;
    
    ll numsOfDocs;
    ll indexOfDoc;
    for(int i=0; i < n; ++i){
        cin >> numsOfDocs >> indexOfDoc;
        func(numsOfDocs, indexOfDoc);
    }

    //출력
    for(int i=0; i < n; ++i){
        cout << result.front() << "\n";
        result.pop_front();
    }

    return 0;
}
