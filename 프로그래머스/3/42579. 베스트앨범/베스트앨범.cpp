#include <string>
#include <vector>
#include <map>
#include <utility>
#include <algorithm>
using namespace std;

vector<int> solution(vector<string> genres, vector<int> plays) {
    vector<int> answer;

    // 장르별 노래 목록 (재생 횟수, 고유 번호)
    map<string, vector<pair<int, int>>> m_a;

    // 장르별 총 재생 횟수
    map<string, int> m_b;

    // 1. 장르별 노래 분류 및 총 재생 횟수 계산
    for (int i = 0; i < genres.size(); i++) {
        m_a[genres[i]].push_back({plays[i], i});
        m_b[genres[i]] += plays[i];
    }

    // 2. 장르별 총 재생 횟수 기준 내림차순 정렬
    vector<pair<string, int>> v(m_b.begin(), m_b.end());

    sort(v.begin(), v.end(), [](const auto& a, const auto& b) {
        return a.second > b.second;
    });

    // 3. 장르별 노래 정렬
    for (auto& p : m_a) {
        sort(p.second.begin(), p.second.end(),
            [](const auto& a, const auto& b) {
                if (a.first != b.first)
                    return a.first > b.first;

                return a.second < b.second;
            }
        );
    }

    // 4. 재생 횟수가 높은 장르부터 최대 두 곡 선택
    for (auto& p : v) {
        auto& songs = m_a[p.first];

        for (int i = 0; i < songs.size() && i < 2; i++) {
            answer.push_back(songs[i].second);
        }
    }

    return answer;
}