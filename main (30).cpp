#include <iostream>
using namespace std;

int main() {
    int n, x, r = 0;
    cin >> n;
    x = n;
    while(x > 0) {
        r = r*10 + x%10;
        x /= 10;
    }
    cout << r << endl;
    if(r == n) cout << "Palindrome";
    else cout << "Not palindrome";
}
