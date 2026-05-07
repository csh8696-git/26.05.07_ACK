#include <string>
#include <vector>
#include <stack>

using namespace std;

vector<int> solution(vector<int> numbers) {

    vector<int> answer(numbers.size(), -1);

    stack<int> st;

    for (int i = 0; i < numbers.size(); i++) {

        // 현재 숫자가 스택 top보다 크면
        while (!st.empty() &&
            numbers[i] > numbers[st.top()]) {

            answer[st.top()] = numbers[i];
            st.pop();
        }

        st.push(i);
    }

    return answer;
}

// 길이는 4~100만 따라서 n^2 알고리즘은 시간초과.
// 원소는 1~100만
// 큰 수를 내림차순 정렬한 맵탐색과 큐를 사용해서 풀이가 가능할 것 같다.
// 굳이 맵을 사용할 필요는 없어 보이긴 한다.(어차피 정렬이 연산을 더 먹을듯)
// 가장 큰 수는 -1반환으로 연산 종료, 나머지는 큐를 탐색
// 둘 다 본인은 큐에서 제거, 뒷 수 중 본인보다 크고 가장 작은 수를 저장.
// 이 풀이가 N^2이므로 시간 초과가 가능하다.