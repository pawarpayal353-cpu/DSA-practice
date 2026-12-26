/**
 *              n=4
 *   
 *               space       num
 * i=0 1111         0         4 =n-i
 * i=1  222         1         3
 * i=2   33         2         2
 * i=3    4         3         1
 */
#include<iostream>
using namespace std;
int main(){
    int n=4;
   for(int i=0;i<n;i++){
    for(int j=0;j<i;j++){//i times

        cout<<" ";
    }
    for(int j=0;j<n-i;j++){//n-i times
        cout<<i+1;
    }
    cout<<endl;
   }
    return 0;
}

