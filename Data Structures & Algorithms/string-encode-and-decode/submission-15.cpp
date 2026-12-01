class Solution {
public:

    string encode(vector<string>& strs) {
        string encoded;

        for (string& str: strs) {
            encoded = encoded + std::to_string(str.size()) + '#' + str;
        }

        return encoded;
    }

    vector<string> decode(string s) {
        vector<string> res;

        int trav = 0;

        while(trav < s.size()) {
            string temp;

            while (s[trav] != '#') {
                temp += s[trav];
                trav++;
            }

            trav++;

            string sol;
            for (int i = 0; i < std::stoi(temp); i++) {
                sol += s[trav];
                trav++;
            }

            res.push_back(sol);
        }

        return res;
    }
};
