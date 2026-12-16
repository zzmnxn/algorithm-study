#include <string>
#include <vector>
#include <unordered_map>
using namespace std;

int solution(vector<vector<string>> clothes) {
    int answer = 1;
    unordered_map<string,int> um;
    for(int i=0;i<clothes.size();i++){
        um[clothes[i][1]]++;
    }
    //안 쓰는 것까지 선택지를 넣으면 +1 
    // 그리고 아예 다 안 쓰는 거를 마지막에 -1해주면 됨 
    
    for(auto& x : um){
        answer *= (x.second+1);
    }
    answer--;
    
    
    return answer;
}