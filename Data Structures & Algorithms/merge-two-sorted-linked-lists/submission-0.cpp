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
    ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
        
        ListNode* ret;
        ListNode** next_p = &ret;

        while(list1!= nullptr && list2!= nullptr) {
            if(list1->val< list2->val) {
                *next_p = list1;
                next_p= &(list1->next);
                list1 = list1->next;
            } else {
                *next_p = list2;
                next_p = &(list2->next);
                list2 = list2->next;
            }
        }

        if(list1!= nullptr) {
            *next_p = list1;
        } else {
            *next_p = list2;
        }

        return ret;
    }
};
