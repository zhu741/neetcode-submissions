class Solution {
public:
    bool isValid(string s) {
        std::deque<char> quote_stack;
        bool output;
        for(auto & c:s){
            output = false;
            if(c == '(' || c == '{' || c == '['){
                quote_stack.push_back(c);
            }else{
                if(quote_stack.empty()){
                    break;
                }
                if(c == ')'){
                    output = (quote_stack.back() == '(') ? true : false;
                }else if(c == '}'){
                    output = (quote_stack.back() == '{') ? true : false;
                }else if(c == ']'){
                    output = (quote_stack.back() == '[') ? true : false;
                }
                if(output){
                    quote_stack.pop_back();
                }else{
                    break;
                }
            }
        }
        if(!quote_stack.empty()){
            output = false;
        }

        return output;
    }

    void print_stack(std::deque<char> & input){
        for(auto & c:input){
            std::cout<< c;
        }
        std::cout<< endl;
    }
};
