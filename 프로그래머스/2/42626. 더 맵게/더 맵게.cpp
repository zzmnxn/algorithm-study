#include <string>
#include <vector>
#include <queue>
#include <functional>

using namespace std;

int solution(vector<int> scoville, int K) {
    priority_queue<int, vector<int>, greater<int>> mh(scoville.begin(), scoville.end());
    int answer = 0;
    //가장 작은게 k 이상일 때까지 반복해야함
    
    while(mh.top()< K && mh.size()>=2){
        int a =mh.top();
        mh.pop();
        int b= mh.top();
        mh.pop();
        mh.push(a+b*2);
        answer++;
    }
    
    if(mh.top()<K) return -1;
    
    return answer;
}