#include <string>
#include <vector>
#include <unordered_map>

using namespace std;

string solution(vector<string> participant, vector<string> completion) {
    unordered_map<string,int> m;
    string answer;
    //각각 몇번 나왔는지를 알아야 함, 순서는 상관 없음
    for (string c : participant){
        m[c]++;
    }
    
    for(string c : completion){
        m[c]--;
    }
    
    for(auto& x : m){
        if(x.second==1){
            answer=x.first;
            break;
        }
    }
    return answer;
}