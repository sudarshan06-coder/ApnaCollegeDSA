#include <iostream>
using namespace std;

int main()
{
    int n, l = 0;
    cout << "Give the value of n ";
    cin >> n;
    for (int i = 2; i < n; i++)
    {
        if (n % i == 0)
            l++;
    }
    if (l == 0)
        cout << "The nos " << n << " is a prime nos\n";
    else
        cout << "The nos " << n << " is not a prime nos\n";

    return 0;
}