/**
 *      n=4
 *               space       num        num2
 *               n-i-1
 * i=0    1         3        1 
 * i=1   121        2        12
 * i=2  12321       1        123
 * i=3 1234321      0        1234
 */
#include<iostream>
using namespace std;
int main(){
    int n=4;
    for(int i=0;i<n;i++){
        for(int j=0;j<n-i-1;j++){
            cout<<" ";
        }
        for(int j=1;j<=i+1;j++){
            cout<<j;
        }
        for(int j=i;j>0;j--){
            cout<<j;
        }
        cout<<endl;
    }

    return 0;
}