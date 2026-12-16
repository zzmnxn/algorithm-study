#include <vector>
#include <unordered_set>
using namespace std;

int solution(vector<int> nums)
{
    int answer = 0;
    unordered_set<int> us;
    
    for(int x : nums){
        us.insert(x);
        
    }
    int n=nums.size();
    int l=us.size(); //전체 종류
    
    if(l>=(n/2)) answer =n/2;
    else answer=l;
    return answer;
}