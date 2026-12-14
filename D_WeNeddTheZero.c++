#include <iostream>
#include <vector>
using namespace std;

/*
عندنا Array فيها n أرقام، ومطلوب نختار رقم x بحيث نعمل XOR بين x وكل عنصر في الـ Array:

الطلوب:
 نلاقي قيمة x بحيث XOR لكل عناصر الـ Array الجديدة يساوي صفر، ولو مفيش قيمة مناسبة نطبع -1.
*/
int main ()
{
    int t;
    cin >> t;
    while (t--)
    {
        int n;
        cin >> n;
        int totalXOR = 0;
        int res = -1;
        for (int i = 0; i < n; i++)
        {
            int a;
            cin >> a;
            totalXOR ^= a;
        }
        /*
        a^a=0
        a^0=a
        */
        if(n%2!=0)
        {
            // if n is odd , x is odd , we will take the even , the reminder is one x 
            /*
                1^x^2^x^3^x => 1^2^3^x^x^x => 1^2^3^x => 0 => x=1^2^3
            */
            cout << totalXOR << endl;
        }
        else if(n%2==0 && totalXOR==0)
        {
            cout << 0 << endl;
        }
        else 
        {
            cout << -1 << endl;
        }
    }

    return 0;
}