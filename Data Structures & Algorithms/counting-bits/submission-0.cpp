class Solution {
public:
    vector<int> countBits(int n) {
        std::vector<int> output;
        int count;
        for(int i{}; i <= n; i++){
            count = setBitCount(i);
            output.push_back(count);
        }

        return output;
    }

    int setBitCount(int numeric){
        int count = 0;
        while(numeric != 0){
            numeric = numeric & (numeric -1);
            count++;
        }

        return count;
    }

};
