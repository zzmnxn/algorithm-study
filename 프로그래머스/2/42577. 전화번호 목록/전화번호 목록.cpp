#include <string>
#include <vector>
#include <unordered_set>
using namespace std;

bool solution(vector<string> phone_book) {
    bool answer = true;
    //특정 데이터가 존재하는지 반복적으로 확인해야 한다면 unorded_se을 고려
    
    //반복문을 배열의 길이가 n이라고 할 때 각 원소 i,j 끼리 비교한다면 n^2가 걸려버림
    //하지만 하나의 전화번호의 길이는 1이상 20이하이니까 이 전화번호를 기준으로 비교하면 20*n이 되게 됨
    
    unordered_set<string> us(phone_book.begin(),phone_book.end());
    
    for(auto&x : us){
        for(int j=1;j<x.size();j++){ //자기 자신은 이미 해시 테이블에 존재 
            if(us.count(x.substr(0,j))==1) {
                answer=false;
                return answer;
            }
        }
    }
    return answer;
}