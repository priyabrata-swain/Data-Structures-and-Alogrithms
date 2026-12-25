#include <iostream>
using namespace std;

                //   PATTERN 3

    // 1
    // 1 2 
    // 1 2 3 
    // 1 2 3 4 
    // 1 2 3 4 5

 int i,j;
void print3(int n){
    // int i,j;

    for(int i=1;i<=n;i++){
        for(int j=1;j<=i;j++){
           cout<< j << " ";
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
         print3(n);
    }
    // print2(n);

    return 0;
}