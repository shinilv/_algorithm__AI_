// https://codeforces.com/problemset/problem/2200/D

// 输入 T(≤2e4) 表示 T 组数据。所有数据的 n 之和 ≤2e5。
// 每组数据输入 n(1≤n≤2e5) x y(0≤x<y≤n) 和 1~n 的排列 a。下标从 0 开始。

// 在 a[x] 的左边有一个传送门，在 a[y-1] 的右边有一个传送门。
// 你可以执行如下操作任意次：
// 1. 将某个传送门左侧紧邻的元素移除，并将其插入到另一个传送门右侧紧邻处。
// 2. 将某个传送门右侧紧邻的元素移除，并将其插入到另一个传送门左侧紧邻处。

// 输出你能得到的字典序最小的 a。


#include <bits/stdc++.h>

int main() {
    int t;
    std::cin >> t;
    while (t--) {
        int n, l, r;
        std::cin >> n >> l >> r;
        std::vector<int> a, b;
        int mia = n + 1, mib = n + 1;
        for (int i = 0; i < n; ++i) {
            int x;
            std::cin >> x;
            if (i >= l && i < r) {
                a.push_back(x);
                mia = std::min(mia, x);
            } else {
                b.push_back(x);
                mib = std::min(mib, x);
            }
        }
        int as = a.size(), bs = b.size();
        std::vector<int> c;
        for (int i = 0; i < as; i++) {
            if (a[i] == mia) {
                for (int j = 0; j < as; j++) {
                    c.push_back(a[(i + j) % as]);
                }
            }
        }
        std::vector<int> ans;
        int f = 1;
        for (int i = 0; i < bs; i++) {
            if (b[i] > c[0]) {
                for (int j = 0; j < as; j++) {
                    ans.push_back(c[j]);
                }
                for (int j = i; j < bs; j++) {
                    ans.push_back(b[j]);
                }
                f = 0;
                break;
            }
            ans.push_back(b[i]);
        }
        if (f) {
            for (int j = 0; j < as; j++) {
                ans.push_back(c[j]);
            }
        }

        for (int i = 0; i < ans.size(); i++) {
            std::cout << ans[i] << " \n"[i == ans.size() - 1];
        }
    }
    return 0;
}

