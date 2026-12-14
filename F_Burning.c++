/*
ana ba7el eh asl'an?
i have 2 numbers:
- n: number el sotor elly lazm aktboha 3ala al aqal.
- k: number ta2lil 3adad el sotor kol marra.
ana bakhatar raqm esmo v, w da 3adad el sotor elly hataktboha fel bdaya.
ba3d kda, kol marra ba2sem 3adad el sotor / k.
elmatlop:
    the minimum value of v that satisfies the condition that the total number of lines written is at least n.
*/

#include <iostream>
#include <vector>
using namespace std;

bool check(int v, int n, int k)
{
    long long sum = 0;
    while (v > 0)
    {
        sum += v;
        v /= k;
    }
    return sum >= n;
}
/*
4
4/2 2
2/2 1
7>=7 return true 
*/

// check for every minimum v posipile in 1-->n .
int binarySearch(int k, int n)
{
    int left = 1;
    int right = n;
    int res = n;
    while (left <= right)
    {
        int mid = left + (right - left) / 2;
        if (check(mid, n, k))
        {
            res = mid;
            right = mid - 1;
        }
        else
        {
            left = mid + 1;
        }
    }
    return res;
}
/*
54
54/9 6
6/9 0

54+6> 59 return true ; res =mid = 54.
*/

int main()
{
    int n, k;
    cin >> n >> k;
    cout << binarySearch(k, n) << endl;

    return 0;
}