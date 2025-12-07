#include <iostream>
using namespace std;

int main(){
    int n, k=1;
    cout<<"Give the value of n\n";
    cin>>n;
    for(int i=1;i<=n;i++){
        for(int j=i;j>=1;j--){

            cout<<k<<" ";
            k++;
        }
        cout<<endl;
    }

    return 0;
}
