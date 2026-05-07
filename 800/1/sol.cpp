#include <iostream>
using namespace std;

int main(){

    int t ;
    cin>>t ;

    while(t){
        int n, k;
        int last = 0;
        int current ;
        bool isSorted = true;
        cin>>n>>k;

        while(n){
          cin>>current;
          if(current < last){
            isSorted = false;
          }
          last = current;
          n--;
        }
        
        if(isSorted || k>1)cout<<"yes";
        else cout<<"no";

        t--;
    }
}



//  Halloumi Boxes

