#include<iostream>
using namespace std;
int main(){
    int size=5;
    int nums[]={22,55,1,-9,-63};
    int largest= INT8_MIN;//-infinity
    for(int i=0;i<size;i++){
        if(nums[i]>largest){
            largest=nums[i];
        }
        //largest=max(nums[i],largest);
    }
    cout<<"largest is "<<largest<<endl;

    return 0;
}