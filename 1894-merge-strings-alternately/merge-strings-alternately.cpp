class Solution {
public:
    string mergeAlternately(string word1, string word2) {
        string str;
        str.reserve(word1.size() + word2.size());
        int p1 = 0;
        int p2 = 0;
        while (p1 < word1.size() && p2 < word2.size()) {
            str.push_back(word1[p1]);
            str.push_back(word2[p2]);
            p1++;
            p2++;
        }
        while (p1 < word1.size()) {
            str.push_back(word1[p1]);
            p1++;
        }
        while (p2 < word2.size()) {
            str.push_back(word2[p2]);
            p2++;
        }
        return str;
    }
};