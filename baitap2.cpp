#include <iostream>
using namespace std;
int main()
{
    int n, sum=0 , count=0;
    cout << "nhap n: ";
    cin >> n;
    for (int i= 1; i <= n ; i++)
    {
        if (i % 3 != 0)
        {
            continue;
        }
        sum += 1;
        count += i;
    }
    cout << "tong: " << sum << endl;
    cout << "so lan xuat hien: " << count << endl;
    return 0;
}
