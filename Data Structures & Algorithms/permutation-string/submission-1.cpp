class Solution {
public:
    bool checkInclusion(string s1, string s2) {
        map<char,int> m1, m2;
        int n1 = s1.length(), n2 = s2.length();
        for(auto x: s1)
        {
            m1[x]++;
        } 
        printMap(m1);
        int left = 0, right =0;
        for(right= 0; right< n2; right++)
        {
            m2[s2[right]]++;

            if (right - left + 1 == n1) {
                if (m1 == m2) return true;
            }

            if(right - left + 1 >= n1)
            {
                m2[s2[left]]--;
                if (m2[s2[left]] == 0) 
                {
                    m2.erase(s2[left]);
                }
                left++;
            }
            printMap(m2);
        }
        return false;
    }
    public:
    void printMap(map<char,int>mp)
    {
        for(auto itr : mp)
        {
            cout << "("<<itr.first << "--" << itr.second<<") ";
        }
        cout << endl; 
    }
};
