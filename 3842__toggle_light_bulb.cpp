class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool> b(101,0);
        for(int i:bulbs){
            b[i]=b[i]^1;
        }
        vector<int> ans;
        for(int i=1;i<=100;i++){
            if(b[i]==1)
                ans.push_back(i);
        }
        return ans;
    }
};
