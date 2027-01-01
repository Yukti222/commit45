#include<iostream>
using namespace std;
int main(){
    int nums[100];
    int count=0;
    int candidate;
    int n;
    cout<<"enter the size of the array";
    cin>>n;
    cout<<"enter the elements of the array";
    for(int i=0;i<n;i++){
        cin>>nums[i];
    }
    for(int i=0;i<n;i++){
       if(count==0){
           candidate=nums[i];
       }
       if(nums[i]==candidate){
           count++;
       }
       else{
           count--;
       }
    }
    cout<<"the majority element is: "<<candidate;
    return 0;
}