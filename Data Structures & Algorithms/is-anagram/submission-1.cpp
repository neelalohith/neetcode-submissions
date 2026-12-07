class Solution {
public:
    bool isAnagram(string s, string t) {
         unordered_map<char, int> freq;

         for(auto str: s){
            freq[str]++;
         }

         for(auto str: t){
            freq[str]--;
         }

         for(auto str: freq){
            if(str.second != 0){
                return false;
            }
         }

         return true; 
    }
};
