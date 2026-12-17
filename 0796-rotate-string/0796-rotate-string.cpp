class Solution {
public:
    bool rotateString(string s, string goal) {
        if(s==goal) return true;
        if(s.length()!=goal.length()) return false;

        string str = s+s;
        if(str.find(goal)==string::npos) return false;
        return true;
    }
};