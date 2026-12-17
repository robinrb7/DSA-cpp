class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        //sort -> length based sorting

        sort(strs.begin(),strs.end());
        int n = strs.size();
        string first = strs[0];
        string last = strs[n-1];
        int minLen = min(first.length(),last.length());

        for(int i=0;i<minLen;i++){
            if(first[i]!=last[i]){
                return first.substr(0,i);
            }
        }

        return first;
    }
};