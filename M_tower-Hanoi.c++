#include <iostream>
using namespace std;


int counter =0;
// Tower of Hanoi using Divide and Conquer
void hanoi(int n, int from, int helper, int to) // move n disks from 'from' to 'to' using 'aux' as auxiliary 
 {
    // Base case
    if (n == 1) {
        cout << from << " " << to << '\n';
        counter++;
        return;
    }
    //move all smaller disks to the helper stack.
    hanoi(n - 1, from, to, helper);

    // Move the largest disk to the target stack
    cout << from << " " << to << '\n';
    counter++;
    // Move n-1 disks to the target stack
    hanoi(n - 1, helper, from, to);
}

int main() {
    int n;
    cin >> n; 
    cout << (1LL << n) - 1 << '\n';  // T(n) = T(n-1) + 1 + T(n-1) = 2*T(n-1) + 1 => T(n) = 2^n - 1

    hanoi(n, 1, 2, 3);
    cout<< counter << endl;
    return 0;
}