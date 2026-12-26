class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int>m;
        for(int i=0;i<bulbs.size();i++){
            if(m.count(bulbs[i])!=0){
                if(m[bulbs[i]]==0){
                    m[bulbs[i]]=1;
                }else{
                    m[bulbs[i]]=0;
                }
            }else{
                m[bulbs[i]]=1;
            }


        }

        bulbs.clear();
        for(auto it : m){
            if(it.second==1){
                bulbs.push_back(it.first);
            }
        }
        m.clear();

        return bulbs;
    }
};