#include<bits/stdc++.h>
class Solution {
public:
    bool isAnagrams(string s1,string s2){
        // sort(s1.begin(),s1.end());
        // sort(s2.begin(),s2.end());
        if(s1.size()!=s2.size()) return false;
        vector<int>count(26,0);
        for(auto ch:s1){
            count[ch-'a']++;
        }
        for(auto ch:s2){
            count[ch-'a']--;
        }
        for(int i=0;i<26;i++){
            if(count[i]!=0){
                return false;
            }
        }
        return true;
    }
    vector<string> removeAnagrams(vector<string>& words) {
        vector<string>str;
        int n=words.size();
        int l=1;
        str.push_back(words[0]);
        while(l<n){
            if(!(isAnagrams(words[l],words[l-1]))){
                str.push_back(words[l]);
            }
            l++;
            
        }
        return str;
    }
};
