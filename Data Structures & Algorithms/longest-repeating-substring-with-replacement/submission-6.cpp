class Solution {
public:
    int characterReplacement(string s, int k) {
        //AABABBA, k =1, ABAA,K=0
        int n = s.length(), max_freq=0; // N=4, K=0
        unordered_map<char,int> mp; 
        int left=0, right=1, len, max_len=1;
        mp[s[left]]++; // (A,1)
        mp[s[right]]++; //(b,1)
        while(right < n) //(1<4)
        {
            //(A,1)(B,1)
            for(auto itr:mp)
            {
                if(itr.second > max_freq){
                    max_freq = itr.second; //MAX_FREQ = 1
                }
            }
            if(right - left + 1 - max_freq <= k) // 1-0+1 - 1 <= 0 --> 1 <=0
            {
                len = right-left + 1;
                if(len > max_len) max_len = len;
                right++;
                mp[s[right]]++;
            }
            else{                   // LEFT = 1
            mp[s[left]]--;  
            left++;
            }
        }
        //if(len>max_len) max_len = len;
        return max_len; 
    }
};
