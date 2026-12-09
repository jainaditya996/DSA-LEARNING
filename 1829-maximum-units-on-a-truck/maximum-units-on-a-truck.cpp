class Solution {
public:
    static bool compare(vector<int>&a, vector<int>&b){
        return a[1]>b[1];
    }
    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {
        sort(boxTypes.begin(),boxTypes.end(),compare); //sorting on the basis of units
            int n=boxTypes.size();
            int units=0;
        for (int i=0;i<n;i++){
            int boxes=boxTypes[i][0];
            int per = boxTypes[i][1];
            int Min=min(truckSize,boxes);
            units+=Min*per;
            truckSize-=Min;

            if(truckSize<=0){
                return units;
            }
        }
      return units;
    }
};