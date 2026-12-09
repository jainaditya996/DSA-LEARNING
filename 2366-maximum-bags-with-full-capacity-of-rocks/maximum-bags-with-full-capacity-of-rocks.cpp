class Solution {
public:
    int maximumBags(vector<int>& capacity, vector<int>& rocks, int add) {
       vector<int>lcap;
       
        for(int i=0;i<capacity.size();i++){  //sorted array of left capacity
               int push = capacity[i]-rocks[i];
               lcap.push_back(push);
        }

        sort(lcap.begin(),lcap.end());
              int idx=0;
        //now assign the additional weight
        for(int i=0;i<lcap.size();i++){
            if(lcap[i]<=add){
                add-=lcap[i];
                lcap[i]=0;
                idx++;
            }else{
                return idx;
            }
        }
        return idx;
    }
};