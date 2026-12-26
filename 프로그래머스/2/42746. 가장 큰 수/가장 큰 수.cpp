#include <string>
#include <vector>
#include <utility>
#include <algorithm>
using namespace std;

string solution(vector<int> numbers) {
    string answer = "";
    //모든 경우의 수를 구하고 그거를 sort 하는 건 너무 오래걸릴 거 같다
    //후보를 조립하는게 좋을 거 같은데 그러면 최고 자리 수가 제일 큰 거를 맨 앞에 놔야 한다
    //최고 자리수가 뭔지 어떻게 알지?
    //그러면 최고 자리수랑 원래 인덱스를 pair로 넣은 배열을 정리한 다음에 그 순으로 조립한다면?
    sort(numbers.begin(),numbers.end(),[](int a, int b){
        //30 3 중에서 3이 먼저 와야 함 이런 경우의 수보다 
        //어차피 문자열로 반환하는 것이면 둘을 문자열로 변형하고 그 중에서 더 큰 것을 반환하면 되는 거 아닌가
        string ab=to_string(a)+to_string(b);
        string ba=to_string(b)+to_string(a);
        return ab>ba;
    });
    
    for(int i=0;i<numbers.size();i++){
        answer+=to_string(numbers[i]);
    }
    if(answer[0]=='0') answer ='0';
    return answer;
}