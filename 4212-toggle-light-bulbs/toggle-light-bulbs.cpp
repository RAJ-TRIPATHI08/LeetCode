class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> freq(101, 0);
        for(int n : bulbs)
            freq[n]++;

        vector<int> res;
        for(int i = 1; i <= 100; i++)
        {
            if(freq[i] & 1)
                res.push_back(i);
        }

        return res;
    }
};