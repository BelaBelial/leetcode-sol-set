class Solution {
public:
    bool isValid(string s) {
        stack<char> c;
       // bool val = true;
        for(int i =0; i < s.size(); i++){
            char cur = s[i];
            if(cur == '(' || cur == '{' || cur == '['){
                c.push(cur);
            }
            else{
                if(c.empty()){
                    return false;
                }
                if((c.top() == '(' && cur == ')') || (c.top() == '{' && cur == '}') || (c.top() == '[' && cur == ']')){
                    c.pop();
                }
                else{
                    return false;
                }
            }
        }
        if(c.empty()){
            return true;
        }
        else{
            return false;
        }
    }
};
