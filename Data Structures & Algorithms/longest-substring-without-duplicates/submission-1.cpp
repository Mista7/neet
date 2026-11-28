class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        string longest = "";
        unordered_set<char> c;
        int l = 0;
        int len = 0;

        if(s.size()==0 || s.size()==1){
            return s.size();
        }

        for(int r =0; r<s.size(); r++){
            while(c.find(s[r]) != c.end()){
                c.erase(s[l]);
                l++;
            }
            c.insert(s[r]);
            len = max(len, r-l+1);
        }
        return len;
    }
};
