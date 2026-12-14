#include <iostream>
#include <vector>
using namespace std;
using ll = long long;
ll mod = 1000000007; 
ll power (ll a, ll b)
{
    if(b==0)
        return 1;
    ll half = power(a,b/2);
    ll res = (half*half)%mod;
    if(b%2==1){
        res = (res*a)%mod;
    }    
    return res;
}

int main()
{
    int n;
    cin>>n;
    while(n--)
    {
        ll a,b;
        cin>>a>>b;
        cout<<power(a,b)<<endl;
    }
    return 0;
}