#include <string>
#include <vector>
#include <queue>
#include <functional>
#include <algorithm>
using namespace std;

int solution(vector<vector<int>> jobs) {
    sort(jobs.begin(), jobs.end()); //이제 요청 순서대로 정렬됨
   //우선순위 순위 : jobs[i][k] -> jobs[i] -> i (작아야지 우선순위 높다)
    //각각 jobs마다 끝나는 시간을 저장 혹은 끝나자마자 계산해서 더해놔야함
    //대기 큐 가 우선순위 큐임 시간 순서대로 진행을 해서 그 시간에 어떤 상황인지 체크해야함. 
    
    priority_queue<pair<int, int>,vector<pair<int, int>>,greater<pair<int, int>>> pq; //우선순위대로 정렬할 pq;
    
    int length = jobs.size();
    int finidx=0; //끝난 개수 
    int cur=0; //현재 시간
    int idx=0; //아직 도달하지 않은 거의 인덱스
    int answer=0;
    while(finidx<length){ // 모든 작업 완료할 때까지
        //현재 시각까지 요청된 작업들을 힙에 삽입
        while (idx < length && jobs[idx][0] <= cur) {
            pq.push({jobs[idx][1], jobs[idx][0]});
            idx++;
        }

        // 대기 중인 작업이 없는 경우
        if (pq.empty()) {
            cur =jobs[idx][0];
        }

        //대기 중인 작업이 있는 경우
        else {
            int time = pq.top().first;
            int reqclock = pq.top().second;
            pq.pop();

            // 작업 완료 시각 갱신
            cur += time;
            // 반환 시간 누적
            answer += cur - reqclock;

            finidx++;
        }
    }

    return answer / length;
}