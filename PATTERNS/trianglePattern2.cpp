#include <iostream>
using namespace std;

int main(){
    int n;
    cout<<"Give the vlue of n\n";
    cin>>n;
    int k=1;

    for (int i=1;i<=n;i++){
        for(int j=1;j<=i;j++)
            cout<<k<<" ";
        k++;
        cout<<endl;
    }

    return 0;
}