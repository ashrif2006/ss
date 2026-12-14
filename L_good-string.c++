
/*
Problem: Make the string a-good using minimum changes.

Idea (Divide and Conquer):
To make a string c-good, we have 2 choices:
1) Make the left half all c, and the right half (c+1)-good.
2) Make the right half all c, and the left half (c+1)-good.

Calculate the cost of both choices and take the minimum.

Base Case:
If the string length is 1:
- If its character == c, cost = 0.
- Otherwise, cost = 1.

We start with c = 'a'.
*/

#include <iostream>
using namespace std;

// Count how many characters must change to become c
int countChanges(string s, char c) {
    int cnt = 0; 

    for (char ch : s) {
        if (ch != c) {
            cnt++;
        }
    }

    return cnt;
}

// Minimum changes to make string s c-good
int solve(string s, char c) {
    int n = s.size();

    // Base case: only one character remains
    if (n == 1) {
        return (s[0] == c ? 0 : 1);
    }

    // Divide the string into two equal halves
    int mid = n / 2;

    string leftPart = s.substr(0, mid);
    string rightPart = s.substr(mid);

    // Choice 1:
    // Left half becomes all c
    // Right half becomes (c+1)-good
    int changeLeft = countChanges(leftPart, c);
    int rightCost = solve(rightPart, c + 1);

    int option1 = changeLeft + rightCost;

    // Choice 2:
    // Right half becomes all c
    // Left half becomes (c+1)-good
    int changeRight = countChanges(rightPart, c);
    int leftCost = solve(leftPart, c + 1);

    int option2 = changeRight + leftCost;

    // Choose the cheaper option
    return min(option1, option2);
}

int main() {
    ios::sync_with_stdio(false);
    cin.tie(nullptr);

    int t;
    cin >> t;

    while (t--) {
        int n;
        string s;
        cin >> n >> s;
        cout << solve(s, 'a') << '\n';
    }

    return 0;
}
