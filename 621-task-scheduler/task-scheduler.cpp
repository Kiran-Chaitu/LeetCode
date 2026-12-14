class Solution {
public:
    int leastInterval(vector<char>& tasks, int n) {
        priority_queue<int> pq;
        unordered_map<int,int> mp;
        for(int i : tasks) mp[i]++;
        for(auto i : mp) pq.push(i.second);
        int t = 0;
        queue<pair<int,int>> q;
        while(!pq.empty() || !q.empty()){
            t++;
            if(!pq.empty()){
                int rem = pq.top();
                pq.pop();
                rem--;
                if(rem > 0) q.push({rem,t+n});
            }

            if(!(q.empty()) and (t == q.front().second)){
                pq.push(q.front().first);
                q.pop();
            }

        }
        return t;
    }
};