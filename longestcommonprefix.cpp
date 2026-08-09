class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        string res;
        int menor = INT_MAX;
        for(int i = 0; i < strs.size(); i++){
            menor = min(menor, (int)strs[i].size());
        }

        bool sim = true;
        for(int i = 0; i < menor; i++){
            char s = strs[0][i];
            for(int j = 1; j < strs.size(); j++){
                if(strs[j][i] != s){
                    return res;
                }
            }
            res.push_back(s);
        }
        return res;
    }
};

