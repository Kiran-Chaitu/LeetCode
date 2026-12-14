/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode() : val(0), next(nullptr) {}
 *     ListNode(int x) : val(x), next(nullptr) {}
 *     ListNode(int x, ListNode *next) : val(x), next(next) {}
 * };
 */
class Solution {
public:
    ListNode* mergeKLists(vector<ListNode*>& lists) {
        priority_queue<pair<int,ListNode*>,vector<pair<int,ListNode*>> , greater<pair<int,ListNode*>>> pq;
        ListNode *head= nullptr , *temp;
        for(auto i : lists){
            if(i!=nullptr) pq.push({i->val , i});
        }
        while(!(pq.empty())){
            auto node = pq.top().second;
            pq.pop();
            if(head == nullptr){
                head = node;
                temp = node;
            }else{
                temp->next = node;
                temp = temp->next;
            }
            if(node->next!=nullptr){ 
                int val = node->next->val;
                pq.push({val,node->next});
            }
        }
        return head;
    }
};