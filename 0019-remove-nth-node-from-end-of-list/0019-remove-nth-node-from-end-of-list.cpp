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
    ListNode* removeNthFromEnd(ListNode* head, int n) {
        ListNode* dummy = new ListNode(0);
        dummy -> next = head;
        
        ListNode* slow = dummy;
        ListNode* fast = dummy;
        for(int i = 0; i<=n; i++){
            fast = fast -> next;
        }
        while(fast != NULL){
            slow = slow->next;
            fast = fast->next;
        }
        slow -> next = slow -> next -> next;
        return dummy->next;
    }
};


// bruteforce code
// class Solution {
// public:
//     ListNode* removeNthFromEnd(ListNode* head, int n) {
//         int len = 0;
//         ListNode* curr = head;
//         while(curr!=NULL){
//             curr = curr-> next;
//             len++;
//         }
//         int pos = len - n;
//         if(pos==0){
//             return head->next;
//         }
//         curr = head;
//         for(int i = 1; i < pos; i++){
//             curr = curr -> next;
//         }
//         curr -> next = curr -> next -> next;
//         return head;
//     }
// };