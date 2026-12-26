#include <string>
#include <vector>
#include <algorithm>
using namespace std;

int solution(vector<vector<int>> sizes) {
    int answer = 0;
    int b=0,s=0;
    for(auto& a : sizes){
        if(a[0]>a[1]){
            if(b<a[0])b=a[0];
            if(s<a[1])s=a[1];
        }
        else{
            if(s<a[0])s=a[0];
            if(b<a[1])b=a[1];
        }
    }
    answer=s*b;
    
    return answer;
}