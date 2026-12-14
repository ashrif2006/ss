/*
*عندنا n مكونات، وكل مكون محتاجين منه ai جرام لعمل Cookie واحدة، وعندنا bi جرام متاح منه، بالإضافة إلى k جرام من Magic Powder.
*/


#include <iostream>
#include <vector>
using namespace std;
using ll = long long;
int n;
ll k;
vector<ll> a,b;
//a[i] = كمية المكون i المطلوبة لعمل Cookie واحدة
//b[i] = كمية المكون i المتاحة لدينا


// taking x as the number of cookies we want to make.
bool canMake(ll x)
{
    ll powderNeeded = 0;
    for (int i = 0; i<n; i++)
    {
        ll need = a[i]*x; //eh el m7taga mn el mkanon ely howa a[i] * x
        if(need >b[i]) // lw el m7taga aktr mn elly 3ndna use form magic powder
        {
            powderNeeded += need - b[i];
        }
        if(powderNeeded > k)
        {
            return false;
        }
    }
    return true;
}
int main()
{

    cin >> n >> k;
    a.resize(n);
    b.resize(n);
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
    for (int i = 0; i < n; i++)
    {
        cin >> b[i];
    }
    ll left = 0;
    ll right =2000000000LL;
    ll ans = 0;
    // fianding the maximum number of cookies we can make using binary search
    while(left <= right)
    {
        ll mid = left + (right - left)/2;
        if(canMake(mid))
        {
            ans = mid;
            left = mid + 1;
        }
        else
        {
            right = mid -1;
        }
    }
    cout << ans << " ";
    
    
    return 0;
}