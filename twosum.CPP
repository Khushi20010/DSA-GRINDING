#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;
vector<int>twoSum(vector<int>&arr , int target){
  unordered_map<int ,int>map;
  for(int i=0;i<arr.size();i++){
    int needed = target - arr[i];
    if(map.count(needed)){
      return {map[needed] , i};
    }
    map[arr[i]] = i;
  }
  return {};
}
int  main(){
  vector<int>arr = {1,2,3,4,5,6,7,8};
  int target = 11;
  vector<int>result = twoSum(arr , target);
  if(result.size()>0){
    cout<<result[0]    <<  "  and   "  <<  result[1]<<"  are the indices";
  }
  else{
    cout<<"no pairs are found";
  }
}