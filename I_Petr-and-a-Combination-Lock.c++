
#include <iostream>
#include <vector>
using namespace std;
/*
*****problem summery*******
we have alock 360 degrees, and we have n cycles, for each cycle we can rotate the lock clockwise or counterclockwise by ai degrees, we need to determine if we can rotate the lock in such a way that it ends up at 0 degrees (doubling 360 = 0).
-------
clockwise (+) , CounterClockwise (-)


*/
int n;
vector<int> a;

bool solve(int i, int sum)
{
    if (i == n)
    {
        return sum % 360 == 0;
    }
    //for each cycle we can but the degree in sum or remove it from sum.
    return solve(i + 1, sum + a[i]) ||
           solve(i + 1, sum - a[i]);
}

int main()
{
    cin >> n;

    a.resize(n);

    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }

    if (solve(0, 0))
        cout << "YES\n";
    else
        cout << "NO\n";

    return 0;
}
