#include <string>
#include <vector>
#include <algorithm>

using namespace std;

vector<string> solution(vector<string> strings, int n) {
    auto cmp = [&](string a, string b){
        if(a[n] != b[n])
            return (a[n] < b[n]);
        else{
            return a < b;
        }
    };
    
    sort(strings.begin(), strings.end(), cmp);
    return strings;
}