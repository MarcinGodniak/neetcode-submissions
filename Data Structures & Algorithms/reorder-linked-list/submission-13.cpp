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

    ListNode* splice(ListNode* head1,ListNode* head2 ) 
    {
        ListNode* ret = head1;
        ListNode* tmp = ret;
        head1 = head1->next;
        while(head1 != nullptr && head2 != nullptr ){
            std::cout<< "h1 "<< head1->val << " h2 " << head2->val << endl;
            auto* next_h1 = head1->next;
            auto* next_h2 = head2->next;

            tmp->next = head2;
            tmp = head2;
            tmp->next = head1;
            tmp = head1;

            head2 = next_h2;
            head1 = next_h1;
        }

        if(head1 == nullptr) {
        std::cout<< "h1 n"<< endl;
        }

        if(head2 == nullptr) {
        std::cout<< "h2 n"<< endl;
        }


        if(head1 != nullptr) tmp->next = head1;
        else if(head2 != nullptr) tmp->next = head2;

        return ret;
    }

    ListNode* reverse(ListNode* head) {
        ListNode* ret = nullptr;
        while(head  != nullptr) {
           auto* tmp = head->next;
           head->next = ret;
           ret = head;
           head = tmp;
        }
        return ret;
    }

    int lenght(ListNode* head) {
        int lenght =0;
        while(head != nullptr) {
            lenght++;
            head = head->next;
            
        }
        return lenght;
    }

    ListNode* advance(ListNode* head, int x) {
        ListNode* ret = head;
        for(; x > 0; --x) {
            ret = ret->next;
        }
        return ret;
    }


    void reorderList(ListNode* head) {
        int len = lenght(head);
        int split_point = (len +1)/2;

        ListNode* reversed = advance(head, split_point-1);

        ListNode* tmp = reversed;
        if(tmp == nullptr) return;

        reversed = reversed->next;
        reversed = reverse(reversed);
        std::cout<< "tmp "<< tmp->val << " split_point  " << split_point<< endl;

        tmp->next = nullptr;

        head =  splice(head, reversed);
        return;
    
    }
};
