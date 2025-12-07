#include <iostream>
using namespace std;

int main(){

    int n , l=0;
    cout<<"Give the value of n ";
    cin>>n;
    if(n%2==0){
        for(int i =1; i<n; i+=2)
        l+=i;
    }
    else{
        for(int i =1; i<=n; i+=2)
        l+=i;
    }

    cout<<"The sum of all odd nos upto "<<n<<" is "<<l<<endl;
    return 0;
}