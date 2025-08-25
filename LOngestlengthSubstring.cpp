#include<iostream>
#include<string>
#include<unordered_map>
using namespace std;
int LongsetSubstring(string s){
    unordered_map<char , int>charindex;
    int maxlen = 0, st =0;
    for(int end=0;end<s.length();end++){
        char currentindex = s[end];
        if(charindex.find(currentindex)!= charindex.end() &&charindex[currentindex]>=st){
           st =   charindex[currentindex] +1;
            
        }
        charindex[currentindex] = end;
        maxlen  =max(maxlen , end-st+1);
    }
    return maxlen;
}
int main(){
string s = "aaaaaaaaaaaaabbbbbbbbbbccccccd";

cout<<"Longset length  without repaeting character is:"<<LongsetSubstring( s)<<endl;
return  0;
}
