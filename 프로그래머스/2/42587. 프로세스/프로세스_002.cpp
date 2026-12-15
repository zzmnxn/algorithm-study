#include <string>
#include <vector>
#include <queue>
using namespace std;

int solution(vector<int> priorities, int location) {
    int answer = 0;
    queue<pair<int,int>> q;
    vector<int> freq(10, 0);
    int maxPriority = 0;
    
    for (int i = 0; i < priorities.size(); i++) {
    q.push({priorities[i], i});
    freq[priorities[i]]++;

    if(priorities[i]> maxPriority){
        maxPriority = priorities[i];
    }
}
    
    while(!q.empty()){
        //큐가 빌때까지 반복
        
        //맨 앞 프로세스 꺼내기
        auto cur = q.front();
        q.pop();
        if(cur.first== maxPriority){
            answer++;
            freq[cur.first]--;
            //현재 우선순위최대 하나 뺐어
            
            if(cur.second==location){
                return answer;
            }
            
            while(maxPriority>0 && freq[maxPriority]==0){
                maxPriority--;
                //그 다음 최댓값 나올 때까지 
            }
        }
        else q.push(cur);
        
    }
    
    
    return answer;
}