#include <iostream>

using namespace std;

int main()
{
    long long n,a=0,c,b=1;
    cin >> n;
    for (int i = 2; i<=n; i++)
    {
        c = a+b;
        cout << c << endl;
        a=b;
        b=c;
    }
    return 0;
}
