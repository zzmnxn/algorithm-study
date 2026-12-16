#include <string>
#include <vector>
#include <stack>
using namespace std;

vector<int> solution(vector<int> prices) {
    int n = prices.size();
    vector<int> answer(n, 0);
    //현재 시점까지 자신의 가격보다 낮은 가격이 등장하지 않은 원소들의 집합 ->stack
    // 아직 유지 기간을 확정하지 못한 원소들의 대기 목록
    // 근데 인덱스만 알면 원본 배열에 의해 가격 알 수 있으니까 그 인덱스가 얼마나 유지 -> 스택에 인덱스 저장
    stack<int> s;
    for (int i = 0; i < n; i++) {
        
        while(!s.empty() && prices[s.top()]>prices[i]){ //스택 맨 위 원소의 가격이 현재 가격보다 높아야 한다 
            answer[s.top()]= i-s.top();
            s.pop(); // 가격 하락 발견 결과를 확정하고 제거
        }
        s.push(i);
    }
    
    //만약 다 순회 했는데도 가격이 미정이다 -> 끝까지 감소하지 않았다. 
    
    while(!s.empty()){
        answer[s.top()]=(n-1)-s.top();
        s.pop();
    }

    return answer;
}