#include<iostream>
using namespace std;
int main(){
    int size=5;
    int nums[]={22,55,1,-9,-63};
    int smallest= INT8_MAX;//+infinity
    for(int i=0;i<size;i++){
        if(nums[i]<smallest){
            smallest=nums[i];
        }
        //smallest=min(nums[i],smallest);
    }
    cout<<"smallest is "<<smallest<<endl;

    return 0;
}