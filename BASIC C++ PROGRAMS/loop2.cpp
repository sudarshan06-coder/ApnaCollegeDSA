#include <iostream>
using namespace std;

int main(){
    int n, l=0 ;
    cout<<"Give value of n \n";
    cin>>n;
    for (int i = 1; i <= n; i++)
    {
        l+=i;

    }
    cout<<"The sum of nos upto "<<n<<" is "<<l<<endl;

    return 0;
}