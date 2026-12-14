class Solution {
public:
priority_queue<int>q;
    int lastStoneWeight(vector<int>& stones) {
        for(int i=0;i<stones.size();i++){
            q.push(stones[i]);
        }
        while(q.size()>1){
            int top1=q.top();
            q.pop();
            int top2=q.top();
            q.pop();
            if(top1==top2){
                continue;
            }
            else q.push(abs(top1-top2));
        }
        if(q.size()==0)return 0;
    
        return q.top();
    }
};
