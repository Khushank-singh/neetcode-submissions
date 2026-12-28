
class Solution {
public:

    string encode(vector<string>& strs) {
        string res = "";

        for (int i = 0; i < strs.size(); i++) {
            int sz = strs[i].size();

            res += to_string(sz);
            res += '#';
            res += strs[i];
        }

        return res;
    }

    vector<string> decode(string s) {
        vector<string> temp;
        int i = 0;

        while (i < s.size()) {

            int sz = 0;

            while (s[i] != '#') {
                sz = sz * 10 + (s[i] - '0');
                i++;
            }

            i++; // Skip '#'

            string ans = "";

            for (int j = 0; j < sz; j++) {
                ans += s[i];
                i++;
            }

            temp.push_back(ans);
        }

        return temp;
    }
};
