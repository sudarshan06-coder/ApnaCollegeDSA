#include <iostream>
using namespace std;

int main(){

    char k ='A';
    int n;
    cout<<"Give the value of n\n";
    cin>>n;
    for(int i=1; i<=n;i++){
        for(int j=1; j<=n;j++){
            cout<<k<<" ";
            k++;
        }
        cout<<endl;
    }
    return 0;
}