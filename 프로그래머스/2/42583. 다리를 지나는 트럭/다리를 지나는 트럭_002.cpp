#include <string>
#include <vector>
#include <queue>
using namespace std;

int solution(int bridge_length, int weight, vector<int> truck_weights) {
    //시뮬레이션처럼 생각하자
    //우선 현재 다리 위에 얼마나 무게가 있는지 트랙킹하는 변수가 필요하다
    //대기 줄에서 순서대로 빼는 것도 필요 근데 이미 vector 안에 있어서 그냥 인덱스로 해도 될듯
    //현재 시간도 체크해야함
    
    int curWeight = 0;  // 현재 다리 위의 총 무게
    int time = 0;       // 현재 시간
    int idx = 0;        // 다음에 진입할 트럭의 인덱스
    int l= truck_weights.size(); //전체 트럭 개수
    
    //계속 다리 위에 트럭을 넣었다 빼야함 -> vector X, FIFO -> queue
    queue<pair<int,int>> q; 
    //(트럭 무게, 다리위에 진입한 시간) -> 이를 통해서 다리 위에 얼마나 있었는지 트래킹 가능함.
    while(idx < l || !q.empty() ){ //마지막 트럭이 올라오고 건너는 시간이 있으니까 모든 트럭이 건널때까지를 반복문 조건으로 하기 
                
        time++; //처음 시간을 0으로 했으니까 이걸 기준으로 하기 
        //먼저 트럭 빠져나가고 넣어야 함
        if (!q.empty() && time - q.front().second == bridge_length) {
        curWeight -= q.front().first;
        q.pop();
        }
        
        if (idx < l && curWeight + truck_weights[idx]<=weight){
            q.push({truck_weights[idx],time});
            //현재 시간을 푸시
            curWeight+=truck_weights[idx];
            idx++;
        }else if (!q.empty()) {
            //만약 한칸씩만 전진하는 상황이라면
            //그냥 쭉 건너뛸수도 있음
            //time += bridge_length - (time - q.front().second);
            //근데 맨 처음에 time을 증가시켰으니 -1을 해줘야함
        time = q.front().second + bridge_length - 1;
        }

    }
        
     
    return time;
}