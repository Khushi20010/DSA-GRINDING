#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
int Subarraysum(vector<int>&arr , int k){
    unordered_map<int  , int>prefixsum;
    prefixsum[0] =1;
    int count =0 ,currentSum  =0;
    for(int i=0;i<arr.size();i++){
        currentSum +=arr[i];
        int remaining = currentSum -k;
        if(prefixsum.count(remaining)>0){
            count += prefixsum[remaining];
        }
        prefixsum[currentSum]++;
    }
    return count;
    
}
int main(){
    vector<int>arr = {1,1,2,2,3,3,4,4,5,56,6,6,6,7,7,8};
    int k = 15;
    cout<<"Maximum Subarraysum is :"<<Subarraysum(arr , k)<<endl;
}