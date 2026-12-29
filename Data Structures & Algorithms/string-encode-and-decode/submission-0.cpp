class Solution {
   public:
    string encode(vector<string>& strs) {
        string encoded = "";
        for (auto& x : strs) {
            encoded += to_string(x.size()) + "#" + x;
        }
        return encoded;
    }

    vector<string> decode(string s) {
        vector<string> ans;
        string temp = "";
        int i = 0;
        while (i < s.length()) {
            int num = 0;
            while (i < s.length() && s[i] != '#') {
                num = num * 10 + (s[i] - '0');
                i++;
            }
            i++;
            string temp = "";
            while (num--) {
                temp += s[i];
                i++;
            }
            ans.push_back(temp);
        }
        return ans;
    }
};
