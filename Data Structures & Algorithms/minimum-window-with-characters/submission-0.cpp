class Solution {
public:
    string minWindow(string s, string t) {

        int n1 = s.length(), n2 = t.length();

        unordered_map<char,int> map1, map2;

        for(int i = 0; i < n2; i++)
        {
            map2[t[i]]++;
        }

        int left = 0, right = 0;

        int formed = 0;
        int required = map2.size();

        int minLen = INT_MAX;
        int start = 0;

        for(right = 0; right < n1; right++)
        {
            char ch = s[right];

            // Expand window
            if(map2[ch] > 0)
            {
                map1[ch]++;

                if(map1[ch] == map2[ch])
                {
                    formed++;
                }
            }

            // Shrink window when valid
            while(formed == required)
            {
                // Update minimum window
                if(right - left + 1 < minLen)
                {
                    minLen = right - left + 1;
                    start = left;
                }

                char leftChar = s[left];

                if(map2[leftChar] > 0)
                {
                    map1[leftChar]--;

                    if(map1[leftChar] < map2[leftChar])
                    {
                        formed--;
                    }
                }

                left++;
            }
        }

        if(minLen == INT_MAX)
            return "";

        return s.substr(start, minLen);
    }
};