#include <iostream>
using namespace std;

                //   PATTERN 2

    // *
    // * *
    // * * *
    // * * * *
    // * * * * *
 int i,j;
void print2(int n){
    // int i,j;

    for(int i=0;i<n;i++){
        for(int j=0;j<=i;j++){
           cout<< "* ";
        }
        cout<< endl;
    }
}

int main(){
    int t;
    cin>>t;
    for(int i=0;i<t;i++){
        int n;
        cin>> n;
         print2(n);
    }
    // print2(n);

    return 0;
}