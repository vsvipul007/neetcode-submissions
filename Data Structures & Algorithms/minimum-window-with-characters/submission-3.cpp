class Solution {
public:
    string minWindow(string s, string t) {
        int n1 = s.length(), n2 = t.length();
        unordered_map<char,int> map1, map2;
        for(int i=0;i<n2;i++)
        {
            map2[t[i]]++;
        }
        int left = 0, right = 0, start = 0, len, min_len = INT_MAX;
        int matched = 0, required = map2.size();
        string result;
        for(right = 0; right < n1; right++)
        {
            map1[s[right]]++;
            if(map2[s[right]]>0 && map2[s[right]] == map1[s[right]]){
                matched++;
            }
            if(matched == required){
                while(map1[s[left]] > map2[s[left]]) {
                    map1[s[left]]--;
                    left++;
                }
                start = left;
                len = right-left+1 ;
                if(len< min_len)
                {
                    min_len = min(len,min_len);
                    result = s.substr(start,min_len);
                }      
            }
        }
        if(matched != required) return "";
        return result;
    }
};
