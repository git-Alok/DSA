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
   ListNode*rev(ListNode*prev, ListNode*curr){
     if(!curr) return prev;
     ListNode*fut = curr->next;
     curr->next = prev;
    return rev(curr, fut);
   }
    void reorderList(ListNode* head) {
        ListNode*slow = head;
        ListNode*fast = head;
        ListNode*slow_prev= slow;
        while(fast && fast->next){
            slow_prev = slow;
            slow = slow->next;
            fast = fast->next->next;

        }
        slow = slow_prev;
        ListNode*fir = head;
        ListNode*sec = slow->next;
        slow->next = NULL;

        sec = rev(NULL, sec);
        while(fir && sec){
            ListNode*f_n = fir->next;
            ListNode*s_n = sec->next;
            fir->next = sec;
            if(f_n)
            sec->next = f_n;
            fir = f_n;
            sec = s_n;
        }
        return ;
    }
};