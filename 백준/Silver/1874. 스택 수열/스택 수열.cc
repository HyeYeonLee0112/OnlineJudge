// https://acmicpc.net/problem/1874
#include <bits/stdc++.h>
using namespace std;


/* 예제 1
4 3 6 8 7 5 2 1

1 p
2 p
3 p
4 p 
4 - 4
3 - 4 3
5 P
6 P
6 - 4 3 6
7 P
8 P
8 - 4 3 6 8
7 - 4 3 6 8 7
5 - 4 3 6 8 7 5 
2 - 4 3 6 8 7 5 2
1 - 4 3 6 8 7 5 2 
*/

/* 예제 2
1 2 5 3 4 

1 p
1 - 1
2 p 1 2
3 p
4 p
5 p 
5 - 1 2 5
이제 탑은 4인데.. 3이 타겟.
뒤돌아갈 수 없어 NO!
*/

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    cout.tie(0);
    
    int n;
    cin >> n;

    queue<int> seq; 
    int num;
    for(int i = 0; i<n; ++i){
        cin >> num;
        seq.push(num);
    }

    stack<int> temp_s;
    int target = seq.front();
    
    int push_num = 1; //1부터 푸시하고...
    vector<char> result;
    bool success = true;
    while(!seq.empty()){
        
        if(push_num <= target){

            temp_s.push(push_num);
            ++push_num;

            result.push_back('+');

        }
        else if( temp_s.top() == target){

            seq.pop();
            target = seq.front();
            temp_s.pop();

            result.push_back('-');

        }
        else{

            //이제 탑은 4인데.. 3이 타겟
            // push_num > tartget
            success = false;
            break;
        }
    }

    //출력
    if(!success)
        cout << "NO" << "\n";
    else{
        for(auto& it:result){
            cout << it << "\n";
        }
    }
    
    return 0;
}
