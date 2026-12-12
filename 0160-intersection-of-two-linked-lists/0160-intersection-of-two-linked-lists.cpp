/**
 * Definition for singly-linked list.
 * struct ListNode {
 *     int val;
 *     ListNode *next;
 *     ListNode(int x) : val(x), next(NULL) {}
 * };
 */
class Solution {
public:
    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
        ListNode* a = headA;
        ListNode* b = headB;

        while(a!=b){
            a = (a==NULL) ? headB : a -> next;
            b = (b==NULL) ? headA : b -> next;
        }
        return a;
    }
};



// bruteforce code
// class Solution {
// public:
//     ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
//         int lenA = 0;
//         int lenB = 0;
//         ListNode* a = headA;
//         ListNode* b = headB;
//         while(a!=NULL){
//             a = a -> next;
//             lenA++;
//         }
//         while(b!=NULL){
//             b = b -> next;
//             lenB++;
//         }
//         a = headA;
//         b = headB;
//         while(lenA > lenB){
//             a = a -> next;
//             lenA--;
//         }
//         while(lenB > lenA){
//             b = b -> next;
//             lenB--;
//         }
//         while(a != b){
//             a = a -> next;
//             b = b -> next;
//         }
//         return a;
//     }
// };