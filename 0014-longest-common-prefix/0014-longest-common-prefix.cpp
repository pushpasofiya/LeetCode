
class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        if (strs.empty()) {
            return "";
        }

        int mini = (*min_element(
            strs.begin(), strs.end(),
            [](const string& a, const string& b) {
                return a.size() < b.size();
            }
        )).size();

        string main = "";
        string ans = "";
        int ind = 0;

        while (ind < mini) {
            for (int i = 0; i < strs.size(); i++) {
                ans += strs[i][ind];
            }

            bool same = all_of(
                ans.begin(), ans.end(),
                [&](char c) {
                    return c == ans[0];
                }
            );

            if (same) {
                main += strs[0][ind];
                ind++;
                ans = "";
            } else {
                break;
            }
        }

        return main;
    }
};
