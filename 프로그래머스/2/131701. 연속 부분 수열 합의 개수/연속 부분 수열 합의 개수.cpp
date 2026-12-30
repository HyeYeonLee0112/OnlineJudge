#include <string>
#include <vector>
#include <iostream>
#include <set>

using namespace std;

/* dp의 느낌??
7 9 1 1 4
7+9, 9+1, 1+1, 1+4, 4+7

7 9 1 1 4
16 10 2 5 11
16+1 10+1

*/

int solution(vector<int> elements) {

    set<int> s;

    vector<int> dp = elements;
    for(auto& n: elements){
        s.insert(n);
    }
    
    int nextId;
    int size = elements.size();
    for(int dis = 1; dis < size; ++dis){
        for(int i = 0; i < size; ++i){
            nextId = (i+dis) % size;
            //cout << sum[i] << "+" << elements[nextId] << "=";
            
            dp[i] += elements[nextId];
            //cout << sum[i] << endl;
            s.insert(dp[i]);
        }
        
    }
    return s.size();
}