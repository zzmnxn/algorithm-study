#include <string>
#include <vector>
#include <queue>
using namespace std;

int solution(vector<int> priorities, int location) {
    int answer = 0;
    queue<pair<int,int>> q;
    for(int i=0; i<priorities.size();i++){
        q.push({priorities[i],i});
        //우선순위와 원래 인덱스를 큐에 저장
    }
    
    while(!q.empty()){
        //큐가 빌때까지 반복
        
        //맨 앞 프로세스 꺼내기
        auto cur = q.front();
        q.pop();

        int max = cur.first;
        //남은 큐를 한 바퀴 돌며 최댓값 찾기
        int l= q.size();
        
        for(int i=0;i<l;i++){
            auto x=q.front();
            q.pop();
            if(x.first>max) max= x.first;
            q.push(x);
        }
        
        if(cur.first<max){
            q.push(cur);
        }else{
            answer++;
            if(cur.second==location){
                return answer;
            }
        }
        
    }
    
    
    return answer;
}