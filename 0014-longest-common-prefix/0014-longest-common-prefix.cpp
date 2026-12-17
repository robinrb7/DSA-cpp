class Solution {
public:
    string longestCommonPrefix(vector<string>& strs) {
        //sort -> length based sorting

        sort(strs.begin(),strs.end());
        int n = strs.size();
        string res = strs[0];

        for(int i=1;i<n;i++){
            for(int j=0;j<res.length();j++){
                if(res[j]!=strs[i][j]){
                    res = res.substr(0,j);
                    break;
                }
                if(res.length()==0) return "";

            }
        }

        return res;
    }
};