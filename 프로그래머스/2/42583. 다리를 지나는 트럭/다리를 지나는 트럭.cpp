#include <string>
#include <vector>
#include <iostream>
#include <queue>

using namespace std;

int solution(int bridge_length, int weight, vector<int> truck_weights) {

    queue<pair<int, int>> onBridge;
    queue<int> wait;
    for(int i =0; i<truck_weights.size(); ++i){
        wait.push(truck_weights[i]);
    }

    int time = 0;
    int curWeight=0;
    int truck = wait.front();
    pair<int, int> activeTruck;
    while(!wait.empty() || !onBridge.empty()){

        int pastTime;
        //새 차 싣기
        if(!wait.empty() && curWeight + truck <= weight){
            onBridge.push({truck, bridge_length});
            curWeight += truck;
            wait.pop();
            pastTime = 1;
            //cout << "진입: " << truck <<endl;
                        
            truck = wait.front();
            
        }
        else{
            //뺄 차의 경과 시간
            activeTruck = onBridge.front();
            pastTime = activeTruck.second;
            curWeight -= activeTruck.first;
            onBridge.pop();
        }
        
        time += pastTime;
        //cout << "시간: " << time <<endl;
        
        if(onBridge.empty())
            continue;
        
        //다리를 지난 트럭 계산
        int active = onBridge.size();
        for(int i = 0; i<active; ++i){
            onBridge.front().second -= pastTime;

            if(onBridge.front().second == 0){
                curWeight -= onBridge.front().first;
                onBridge.pop();
                
                if(onBridge.empty())
                    break;
            }
            else{
                onBridge.push(onBridge.front());
                onBridge.pop();
            }

        }

    }
    return time+1;
}