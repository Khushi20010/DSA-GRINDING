#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
int longestSubarraySum(vector<int>&arr , int k){
    unordered_map<int , int>prefixSumcount;
    int maxlen =0, sum =0;
for(int i=0;i<arr.size();i++){
    sum +=arr[i];
    if(sum ==k){
        maxlen = i+1;
    }
    if(prefixSumcount.find(sum-k)!=prefixSumcount.end()){
        int prevIndex=  prefixSumcount[sum-k];
        maxlen  = max(maxlen , i-prevIndex);
    }
    if(prefixSumcount.find(sum) == prefixSumcount.end()){
prefixSumcount[sum] = i;

    }
}
    return maxlen;
}
int main(){
    vector<int>arr = {1,1,1,1,2,2,3,34,4,5,5,6};
    int k=38;
    cout<<"Longest Subarray sum is:"<<longestSubarraySum(arr , k)<<endl;
    return 0;
}