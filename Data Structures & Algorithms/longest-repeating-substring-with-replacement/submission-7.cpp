class Solution {
public:
    int characterReplacement(string s, int k) {
        //AABABBA, k =1, ABAA,K=0
        int n = s.length(), max_freq=0; // N=4, K=0
        unordered_map<char,int> mp; 
        int left=0, right=0, len, max_len=0;
        for(int right=0;right<n;right++)
        {
            mp[s[right]]++;
            max_freq = max(max_freq, mp[s[right]]); 
            if(right - left + 1 - max_freq > k){
                mp[s[left]]--;  
                left++;
            }
            max_len = max(max_len,right-left+1);
        }
        return max_len; 
    }
};
