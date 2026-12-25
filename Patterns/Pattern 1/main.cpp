#include <iostream>
using namespace std;

/*
      PATTERN 1

****
****
****
****

*/  
void print1(int n){
    int i,j;

    for(i=0;i<n;i++){
        // cout<<"*"<<endl;
        for(j=0;j<n;j++){
            cout<<"*";
        }
        cout<<endl;
    }
   
}
int main(){
    int n;
    cin>>n;
    print1(n);

    return 0;
}
