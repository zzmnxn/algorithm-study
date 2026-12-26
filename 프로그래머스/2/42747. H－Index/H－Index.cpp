#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int solution(vector<int> citations) {
    int answer = 0;
    sort(citations.begin(), citations.end(),[](int a, int b){
        return a>b;
    });
    int idx=0;
    while(idx<citations.size()){
        if(citations[idx]<idx+1) break;
        //h번 이상 인용된 게 idx+1 개 있음
        //근데 꼭 h 가 citations 안에 존재 안 해도 됨 
        idx++;
    }
    answer=idx;
    return answer;
}