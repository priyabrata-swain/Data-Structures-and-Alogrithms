#include<bits/stdc++.h>
using namespace std;

/*
   PATTERN - 14

A
A B
A B C
A B C D
A B C D E

*/

void print14(int n){
   for(int i = 0; i < n; i++){
       for(char ch = 'A'; ch <= 'A' + i ;ch++){
           cout<< ch << " ";
       }
       cout << endl;
   }
}



int main(){
    int t;
    cin >> t;
     for (int i = 0; i<t; i++){
        int n;
        cin >> n;
        print14(n);
      
     }

}