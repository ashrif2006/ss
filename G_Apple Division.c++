/*
عندنا n
 تفاحات، وكل تفاحة ليها وزن. المطلوب نقسم التفاحات لمجموعتين بحيث الفرق بين مجموع أوزانهما يكون أقل ما يمكن.
*/

#include <bits/stdc++.h>
using namespace std;

int n;
long long p[20];
long long ans = LLONG_MAX;

void solve(int i, long long sum1, long long sum2) {
    if (i == n) {
        ans = min(ans, abs(sum1 - sum2));
        return;
    }

    // نحط التفاحة الحالية في المجموعة الأولى
    solve(i + 1, sum1 + p[i], sum2);

    // نحط التفاحة الحالية في المجموعة التانية
    solve(i + 1, sum1, sum2 + p[i]);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    cin >> n;

    for (int i = 0; i < n; i++) {
        cin >> p[i];
    }

    solve(0, 0, 0);

    cout << ans << '\n';

    return 0;
}