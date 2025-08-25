#include<iostream>
#include<vector>
using namespace std;
int majorityele(vector<int>&arr){
    int count =0 , candidate = 0;
    for(int i=0;i<arr.size();i++){
        if(count ==0){
            candidate = arr[i];
        }
        if(arr[i] ==  candidate){
            count++;
        }
        else{
            count--;
        }
    }
    return candidate;
}
int main(){
    vector<int>arr = {1,1,2,2,3,3,4,4,4,5,5};

    cout<<"Maximum majority element is:"<<majorityele(arr)<<endl;
    return 0;
}