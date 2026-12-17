// https : // codeforces.com/problemset/problem/727/C

// 这是一道交互题。 输入 n(3≤n≤5000)。

// 有一个隐藏数组 a，元素范围[1, 1e5]。你需要确定每个 a[i] 的值。 至多询问 n 次。 每次询问输出 "? i j"(1≤i≠j≤n)，评测机会告诉你 a[i] + a[j] 的值。

// 输出 "! a1 a2 ... an"。

#include <bits/stdc++.h>

int query(int i, int j) {
    std::cout << "? " << i << ' ' << j << std::endl;
    int res;
    std::cin >> res;
    return res;
}

int main() {
    int n;
    std::cin >> n;
    std::vector<int> ans;
    int x = query(1, 2), y = query(1, 3), z = query(2, 3);
    ans.push_back((x + y - z) / 2);
    ans.push_back(x - ans[0]);
    ans.push_back(y - ans[0]);
    for (int i = 4; i <= n; i++) {
        ans.push_back(query(1, i) - ans[0]);
    }
    std::cout << "! ";
    for (int i = 0; i < n; i++) {
        std::cout << ans[i] << " ";
    }
    std::cout << std::endl;
}