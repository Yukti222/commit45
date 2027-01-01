#include<iostream>
using namespace std;
int main(){
    int nums[100];
    int n;
    cout<<"enter the size of the array"; 
    cin>>n;
    cout<<"enter the elements of the array";
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    int max_sum=nums[0];
    int current_sum=nums[0];
    for(int i=1;i<n;i++){
        current_sum=max(nums[i],current_sum+nums[i]);
        max_sum=max(max_sum,current_sum);
    }
    cout<<"the maximum subarray sum is: "<<max_sum;
    return 0;
}