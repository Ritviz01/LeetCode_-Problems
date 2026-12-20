class Solution {
public:
    bool isAnagram(string s, string t) {
        if( s.size()!= t.size()) return false;

        unordered_map<char,int> mpp;
        for( int i = 0 ;i<s.size();i++){
            mpp[s[i]]++;
            mpp[t[i]]--;
        }
        
         for (const auto& [ch, count] : mpp) {
            if (count != 0) return false;
         }
        
        return true;
    }
};