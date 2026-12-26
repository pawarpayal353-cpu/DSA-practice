#include<iostream>
using namespace std;
int lin_sear(int arr[],int size,int target);
int lin_sear(int arr[],int size,int target){
    for (int i=0;i<size;i++){
        if(arr[i]==target){
            return i;
        }
    }
    return -1;
}
int main(){
    int arr[]={1,66,55,4,2,9,8};
    int size=7;
    int target=8;
    cout<<lin_sear( arr, size,target);
    return 0;
}