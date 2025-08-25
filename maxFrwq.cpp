#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
int maximumFreq(vector<int>&arr , int n){
    unordered_map<int ,int>count;
    int maxAns = 0 , maxFreq = 0;
    for(int i=0;i<arr.size();i++){
        count[arr[i]]++;
        maxFreq  =max(maxFreq , count[arr[i]]);
    }
    for(int i=0;i<arr.size(); i++){
        if(maxFreq == arr[i]){
            maxAns = arr[i];
            break;
        }
    }
    return maxAns;
}
int main(){
    vector<int>arr = {1,2,3,4,5,6,7,8,9};
    int  n = 6;
    cout<<"Maxfrequency is:  "<<maximumFreq(arr , n)<<endl;
}