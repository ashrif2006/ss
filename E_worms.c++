#include <iostream>
#include <vector>
using namespace std;

/*
عندنا n أكوام من الديدان، وكل كومة فيها عدد معين من الديدان ai.

كل الديدان مرقمة بأرقام متتالية، ومطلوب لكل رقم q نعرف الدودة دي موجودة في أنهي كومة.
*/
int binarySearch(vector<int>& a , int target){
    int left = 0;
    int right = a.size() - 1;
    int res = -1;
    while(left <= right){
        int mid =(right+ left) /2;
        if(a[mid] >=target){
            res = mid;
            right = mid -1;
        }
        else{
            left = mid +1;
        }
    }
    return res;
} 

/*
example:
piles: 2 7 3 4 9
calcSum:  2 9 12 16 25

target:11
*/              

int main ()
{
   int n;
   cin >> n;
   vector<int> calcSum(n); //calcSum[i] = the last Number of worm in pile i && sum of worms in piles from 0 to i 
   for (int i = 0; i < n; i++)
   {
        int a;
        cin >> a;
        if(i==0)
        {
            calcSum[i] = a;
        }
        else
        {
            calcSum[i] = calcSum[i-1] + a;
        }
    }
    int t;
    cin >> t;
    while (t--)
    {
        int x;
        cin >> x;
        cout << binarySearch(calcSum, x) + 1 << endl;
    }

    return 0;
}