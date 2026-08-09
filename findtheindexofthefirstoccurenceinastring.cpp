class Solution {
public:
    int strStr(string haystack, string needle) {

        const char *main = haystack.c_str();
        const char *sub = needle.c_str();

        const char *res = strstr(main, sub);
        if(res == nullptr){
            return -1;
        }
        return (int)res - main;
    }
};
