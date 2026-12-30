#include <string>
#include <vector>
#include <algorithm>

using namespace std;

vector<string> solution(vector<string> strings, int n) {
    auto cmp = [&](string a, string b){
        if(a[n] < b[n])
            return true;
        else if(a[n] > b[n])
            return false;
        else{
            if(a < b)
                return true;
            else
                return false;
        }
    };
    sort(strings.begin(), strings.end(), cmp);
    return strings;
}