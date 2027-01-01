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
    void reorderList(ListNode* head) {
        stack<ListNode*> st;
        int n = 0;
        ListNode *cur = head;
        while(cur) {
            st.push(cur);
            n++;
            cur = cur->next;
        }
        
        int lim = n/2;
        cur = head;
        ListNode *nxt, *med;
        for(int x=0; x<lim; x++) {
            nxt = cur->next;
            med = st.top(); st.pop();
            cur->next = med;  
            med->next = nxt;
            cur = nxt;
        }

        if(n%2 == 1) {
            cur->next = nullptr;
        }
        else {
            med->next = nullptr;
        }
    }
};
