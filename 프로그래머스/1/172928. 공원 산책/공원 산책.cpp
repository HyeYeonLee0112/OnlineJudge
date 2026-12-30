#include <string>
#include <vector>
#include <iostream>
#include <cstdlib>

using namespace std;

vector<int> solution(vector<string> park, vector<string> routes) {
    
    int MAX_ROW = park.size();
    int MAX_COL = park[0].size();
    
    pair<int, int> coordinate = {0, 0};
    int& Row = coordinate.first;
    int& Col = coordinate.second;
    //시작 좌표 찾기
    for(int row = 0; row < MAX_ROW; ++row){
        for(int col = 0; col < MAX_COL; ++col){
            if(park[row][col] == 'S'){
                Row = row;
                Col = col;
            }
        }
    }

    //임시좌표
    pair<int, int> temp = coordinate;
    int& row = temp.first;
    int& col = temp.second;
    
    pair<int, int> vec;
    char dir;
    int dis;
    for(const auto& command :routes){
        dir = command[0];
        dis = command[2] - '0';
        
        if(dir=='W')
            vec = {0, -dis};
        else if(dir=='E')
            vec = {0, dis};
        else if(dir=='N')
            vec = {-dis, 0};
        else if(dir=='S')
            vec = {dis, 0};
        
        //한칸씩 전진
        int size = abs(dis);
        for(int i = 0; i < size; ++i){
            row += vec.first/size;
            col += vec.second/size;
            
            //못가면 다음 명령
            if(row<0 || row >= MAX_ROW ||
                col<0 || col >= MAX_COL ||
                park[row][col] == 'X'){
                temp = coordinate;
                break;
            }
            
        }

        coordinate = temp;
    }
    

    return {Row, Col};
}