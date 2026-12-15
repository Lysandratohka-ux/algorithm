/*==========================================================
假设你站在数字 0，每一步可以：
- 加1。
- 加2。
要求最少几步到达非负整数 target。
==========================================================*/


#include <iostream>
#include <queue>
#include <vector>
using namespace std;

int main() {
    int target;
    cin >> target;  // 假设输入非负整数

    // dist[x]记录到达x的最少步数
    // -1表示还没有发现这个位置
    vector<int> dist(target + 1, -1);

    queue<int> q;

    dist[0] = 0;
    q.push(0);

    while (!q.empty()) {
        int current = q.front();
        q.pop();

        if (current == target) {
            cout << dist[current] << '\n';
            return 0;
        }

        // 尝试两种走法：加1、加2
        for (int step = 1; step <= 2; step++) {
            int next = current + step;

            if (next <= target && dist[next] == -1) {
                dist[next] = dist[current] + 1;
                q.push(next);
            }
        }
    }

    return 0;
}