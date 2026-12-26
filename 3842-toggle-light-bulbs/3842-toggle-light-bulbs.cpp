class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        unordered_map<int,bool>mp;
        for(int i:bulbs){
            mp[i]=!mp[i];
        }
        vector<int>ans;
        for(pair<int,bool> i : mp){
            if(i.second){
                ans.push_back(i.first);
            }
        }
        sort(ans.begin(),ans.end());
        return ans;
    }
};