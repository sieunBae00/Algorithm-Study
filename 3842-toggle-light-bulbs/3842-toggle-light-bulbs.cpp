class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> onoff;
        vector<int> ans;

        onoff.resize(101, 0);
        
        for(int i=0; i<bulbs.size(); i++){
            onoff[bulbs[i]]++;
        }

        for(int i=0; i<onoff.size(); i++){
            if((onoff[i] % 2) != 0 ) ans.push_back(i);
        }

        return ans;
    }
};