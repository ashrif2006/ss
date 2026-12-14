#include <iostream>
using namespace std;
using ll = long long;
/*
*****problem summery*******
we have an emote triangle, the first message has 1 emote, the second message has 2 emotes, the third message has 3 emotes and so on until the [kth] message which has k emotes, after that the next message will have k-1 emotes, then k-2 and so on until the last message which has 1 emote.
*/



//حساب مجموع الايموجات بعد ارسال 
//m 
//من الرسائل
ll getSum(ll k, ll m)
{
    if(m<=k)
    {
        return m*(m+1)/2;
    }
    ll down = m-k;
    return k * (k + 1) / 2 + down * (2 * k - down - 1) / 2;

}
/*
if k = 4;
m1  *
m2  **
m3  ***
m4  ****
m5  ***
m6  **
m7  *

# of m = (2*k-1)
*/

void solve()
{
    ll k,x; //x->minimum total emotes required to get banned.
    cin >> k >> x;
    ll total = k*k; 
    //لو العدد المطلوب اكبر من حجم المثلث خلاص
    if(x>total)
    {
        cout << 2*k-1<<endl;
        return;
    }
     ll left = 1;
    ll right = 2 * k - 1;

    while (left < right) {
        ll mid = left + (right - left) / 2;

        if (getSum(k, mid) >= x) {
            right = mid;
        } else {
            left = mid + 1;
        }
    }

    cout << left << endl;

}
int main()
{

   int t;
    cin >> t;

    while (t--) {
        solve();
    }

    return 0;
}