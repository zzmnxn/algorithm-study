#include <vector>
#include <iostream>
#include <unordered_set>
#include <stack>
using namespace std;

vector<int> solution(vector<int> arr) 
{
    vector<int> answer;

    //unordered_set<int> s;
    // 아예 중복을 없애면 안됨 연속적인 중복만 없애야해.
    // for(int x: arr){
    //     if(!s.count(x)){
    //         s.insert(x);
    //         answer.push_back(x);
    //     }
    // }
    
    stack<int> s;
    s.push(arr[0]);
    answer.push_back(s.top());
    for(int x: arr){
        int y=s.top();
        if(y==x){
            continue;
        }
        s.push(x);
        answer.push_back(x);
    }
    
    return answer;
}