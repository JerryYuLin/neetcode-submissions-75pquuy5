class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if(strs.size() == 1)
            return strs[0];
            
        string ans = "";

        int i = 0;
        while(true) {
            char c = strs[0][i];

            for(int j = 1; j < strs.size(); j++) {
                if(strs[j][i] != c || i >= strs[j].size())
                    return ans;
            }

            ans += c;
            i++;

            if(i >= strs[0].size())
                break;
        }

        return ans;
    }
};