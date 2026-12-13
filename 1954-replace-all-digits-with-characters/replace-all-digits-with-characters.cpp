class Solution {
public:
    std::string replaceDigits(std::string s) {
        for (std::size_t i = 1; i < s.size(); i += 2) {
            s[i] = static_cast<char>(s[i - 1] + (s[i] - '0'));
        }
        return s;
    }
};