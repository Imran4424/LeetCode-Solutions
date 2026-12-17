class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.size() == 0) {
            return "";
        }

        string prefix = strs[0];

        for (int i = 1; i < strs.size(); ++i) {
            string newPrefix = "";

            for (int j = 0; j < prefix.size(); ++j) {
                if (prefix[j] == strs[i][j]) {
                    newPrefix.push_back(prefix[j]);
                    continue;
                } else {
                    prefix = newPrefix;
                    break;
                }
            }
        }

        return prefix; 
    }
};