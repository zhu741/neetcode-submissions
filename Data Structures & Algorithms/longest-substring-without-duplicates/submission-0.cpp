class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int maxLen = 0;
        int begin = 0;
        std::unordered_set<char> hash_table;

        for(int i = 0; i < s.size(); i++){
            while(hash_table.find(s[i]) != hash_table.end()){
                hash_table.erase(s[begin]);
                begin++;
            }
            hash_table.insert(s[i]);
            maxLen = std::max(maxLen, i-begin +1);
        }

        return maxLen;
    }
};
