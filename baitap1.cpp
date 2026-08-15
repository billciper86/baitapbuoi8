#include <iostream>
using namespace std;
int main()
{
    int n;
    long long giaithua =1;
    cout << "input n: ";
    cin >> n;
    for (int i = 1; i <= n && n <= 12 && n >= 0; i++)
    {
        giaithua *= i;
        cout << giaithua << endl;
    }
}
