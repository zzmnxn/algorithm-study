#include <string>
#include <vector>
#include <queue>
#include <utility>
#include <functional>
using namespace std;

vector<int> solution(vector<string> operations) {
    vector<int> answer;
    priority_queue<pair<int,int>> maxheap;
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> minheap;
    //원소가 계속 추가되고 최댓값과 최솟값을 반복적으로 구해야 한다
    //최대 힙 하나로는 최솟값을 삭제하기 힘들다 반대도 마찬가지다
    // 그러면 두개로 관리할까?
    //그렇다면 두 개가 삭제 반영이 되어야 한다 -> 삭제가 동기화가 되어야 한다
    // 최대 힙에서 최솟값을 삭제한다고 매번 순환해서 한다면 그냥 벡터쓰고 매번 정렬하는거랑 똑같다
    // 실제로 삭제된 값을 제거하지 않고 삭제됐다는 정보만 따로 기록한다면? 
    // 그렇다면 그거를 기록할 인덱스와 정보 기록 배열이 필요하다
    
    vector<bool> alive(operations.size(), false);

    for(int i=0; i<operations.size(); i++){
        string op= operations[i];
        int num = stoi(op.substr(2));
        if(op[0]=='I'){
            maxheap.push({num,i});
            minheap.push({num, i});
            alive[i]=true;
        }
        else if(num==1){
            //최댓값 삭제
            //이미 삭제된 원소들 제거 
            while(!maxheap.empty() && !alive[maxheap.top().second]){
                maxheap.pop();
            }
            //실제 최댓값 제거 
            if(!maxheap.empty()){
                alive[maxheap.top().second]=false;
                maxheap.pop();
            }
            
        }else{
            while(!minheap.empty() && !alive[minheap.top().second]){
                minheap.pop();
            }
            
            if(!minheap.empty()){
                alive[minheap.top().second]=false;
                minheap.pop();
            }
        }
        
    }
    while(!maxheap.empty() && !alive[maxheap.top().second]){
                maxheap.pop();
            }
    while(!minheap.empty() && !alive[minheap.top().second]){
                minheap.pop();
            }
    
    if(maxheap.empty()) return {0,0};
    
    
    return {maxheap.top().first, minheap.top().first};
}