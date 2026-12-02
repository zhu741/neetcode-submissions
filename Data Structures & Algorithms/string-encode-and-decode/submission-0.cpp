class Solution {
public:
    std::unordered_map<char, std::string> hash_table;
    string encode(vector<string>& strs) {
        std::string encoded;
        for(int i = 0; i < strs.size(); i++){
            char key = 'a'+i;
            hash_table[key] = strs[i];
            encoded += key;
        }
        return encoded;
    }

    vector<string> decode(string s) {
        std::vector<std::string> output;
        for(auto& c:s){
            output.push_back(hash_table[c]);
        }

        return output;
    }

    void print_table(){
        for(auto& [key, str] : hash_table){
            std::cout<< key << ": " << str << std::endl;
        }
    }
};
