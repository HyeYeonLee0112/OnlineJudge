// https://acmicpc.net/problem/5430
#include <bits/stdc++.h>
#include <string>

using namespace std;

string func(string input, string command){
    input = input.substr(1, input.size()-2);

    stringstream ss(input);
    string token;
    deque<string> d;
    while(getline(ss, token, ',')){
        d.push_back(token);
    }

    //명령 처리
    bool didReverse = false;
    string res="";
    for(int i=0; i<command.size(); ++i){
        if(command[i] == 'R'){
            //역정렬
            if(i+1 < command.size() && command[i+1] == 'R'){
                ++i;
                continue;
            }

            didReverse = !didReverse;
        }
        else if(command[i] == 'D'){
            if(d.empty())
                return "error";

            if(didReverse)
                d.pop_back();
            else
                d.pop_front();
        }
    }

    if(didReverse){
        reverse(d.begin(), d.end());
        didReverse= true;
    }

    //덱을 스트링으로
    if(d.empty())
        return "[]";

    res += '[';
    for(auto& str:d){
        res += str;
        res += ',';
    }
    res[res.size()-1] = ']';
    
    return res;
}


int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int n;
    cin >> n;

    vector<string> results;
    string command;
    int size;
    string input;
    for(int i=0; i<n; ++i){
        cin >> command;
        cin >> size;
        cin >> input;

        //cout << i << ": " << func(arr, command) << endl;
        results.push_back(func(input, command));        
    }

    for(auto& s:results)
        cout<<s<<"\n";
    

    return 0;
}
