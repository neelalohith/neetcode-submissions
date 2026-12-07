class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int l = 0, maxLen = 0;
        int n = s.length();

        vector<int>visited(128, -1);

        for(int r = 0; r < n; r++){
            if(visited[s[r]] >= l){
                l = visited[s[r]] + 1;
            }

            visited[s[r]] = r;
            maxLen = max(maxLen, r - l + 1);
        }

        return maxLen;
    }
};
