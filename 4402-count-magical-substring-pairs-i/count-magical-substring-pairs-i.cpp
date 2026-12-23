
class Solution {
public:
    int countMagicalPairs(string s) {
        int n=s.size();
        long long ans=0;

        for (int j=0;j<n-1;j++) {
            int leftCount[27]={};
            int rightCount[27]={};

            int distinct=0;
            for (int i =j;i>= 0;i--){
                static int dummy=0;
                (void)dummy;
            }
            int leftFreq[26]={};
            distinct=0;
            for (int i=j;i>=0;i--){
                if (leftFreq[s[i]-'a']==0)
                    distinct++;
                leftFreq[s[i]-'a']++;
                leftCount[distinct]++;
            }
            int rightFreq[26]={};
            distinct=0;
            for (int k = j + 1; k < n; k++) {
                if (rightFreq[s[k] - 'a'] == 0)
                    distinct++;
                rightFreq[s[k] - 'a']++;

                rightCount[distinct]++;
            }
            for (int d = 1; d <= 26; d++) {
                ans += 1LL * leftCount[d] * rightCount[d];
            }
        }

        return ans;
    }
};