#include <iostream>
using namespace std;
int main()
{
    int n, unn=-1;
    cout << "nhap n: ";
    cin >> n;
    if (n < 2)
    {
        cout << "n ph lon hon hoac bang 2" << endl;
        return 0;
    }
    for (int i = 1; i <= n ; i++)
    {
        if (n%i == 0 && i >1)
        {
            unn = i;
            break;
        }
    }
    if (unn != -1)
    {
        cout << "uoc nho nhat cua " << n << " la: " << unn;
    } else {cout << "n la so nguyen to";}
    return 0;
}
