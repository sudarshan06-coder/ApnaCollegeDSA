#include <iostream>
using namespace std;

int main()
{
    int count = 1;
    int n;
    cout<<"Give value of n ";
    cin>>n;
    while (count <= n)
    {
        cout << count << " ";
        count++;
    }
    cout << endl;

    return 0;
}