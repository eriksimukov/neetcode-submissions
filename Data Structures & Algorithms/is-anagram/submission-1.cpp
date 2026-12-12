class Solution {
public:
    bool isAnagram(string s, string t) {
        if (s.length() != t.length())
            return false;
        
        unordered_map<char, int> uss;
        unordered_map<char, int> ust;
        for (int i = 0; i != s.size(); ++i) {
                uss[s[i]]++;
                ust[t[i]]++;
        }
        return uss == ust;
    }
};
