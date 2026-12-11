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
    ListNode* reverseList(ListNode* head) {
        ListNode* prev = NULL;
        ListNode* curr = head;
        while(curr != NULL){
            ListNode* next = curr -> next;
            curr -> next = prev;
            prev = curr;
            curr = next;
        }
        return prev;
    }
};

// bruteforce approach
// class Solution {
// public:
//     ListNode* reverseList(ListNode* head) {
//         vector<int> arr;
//         ListNode* curr = head;
//         while(curr != NULL){
//             arr.push_back(curr -> val);
//             curr = curr -> next;
//         }
//         curr = head;
//         for(int i = arr.size()-1; i >= 0; i--){
//             curr -> val = arr[i];
//             curr = curr -> next;
//         }
//         return head;
//     }
// };