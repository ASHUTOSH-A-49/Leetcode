class Solution {
public:
    int canCompleteCircuit(vector<int>& gas, vector<int>& cost) {
        int n=cost.size();
        vector<int> pre(n),suff(n),minPre(n),minSuff(n);
        pre[0]=gas[0]-cost[0];
        minPre[0]=pre[0];
        for(int i=1;i<n;i++){
            pre[i]=pre[i-1]+gas[i]-cost[i];
            minPre[i]=min(minPre[i-1],pre[i]);
        }
        suff[n-1]=gas[n-1]-cost[n-1];
        minSuff[n-1]=suff[n-1];
        for(int i=n-2;i>=0;i--){
            int net=gas[i]-cost[i];
            suff[i]=suff[i+1]+net;
            minSuff[i]=min(net,net+minSuff[i+1]);
        }
        for(int i=0;i<n;i++){
            if(cost[i]>gas[i]) continue;
            int l=(i==0)?0:pre[i-1];
            int r=(i==n-1)?0:suff[i+1];
            int diff=gas[i]-cost[i];
            bool checkr=(minSuff[i]>=0);
            bool checkl=(i==0)||(diff+r+minPre[i-1]>=0);
            if(diff+l+r>=0&& checkr&& checkl) return i;
        }
        return -1;
    }
};