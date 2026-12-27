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

private:

    ListNode* reverse(ListNode* head) {
        ListNode* prev = nullptr;
        ListNode* curr = head;

        while (curr) {
            ListNode* next = curr->next;
            curr->next = prev;
            prev = curr;
            curr = next;
        }

        return prev;
    }

public:



    void reorderList(ListNode* head) {
        if (!head)  return;

        ListNode* slow = head;
        ListNode* fast = head->next;

        while (fast != nullptr && fast->next != nullptr) {
            slow = slow->next;
            fast = fast->next->next;
        }


        // slow is the mid point

        // If the cnt is even, then slow is the left half. Otherwise, it is the right half
        // but this does not matter for the final reversed output.

        ListNode* second = reverse(slow->next);
        slow->next = nullptr;

        ListNode* first = head;
        while (second) {
            ListNode* tmp = first->next;
            first->next = second;
            first = tmp;
            tmp = second->next;
            second->next = first;
            second = tmp;
        }








        // vector<ListNode*> nodes;

        // ListNode* curr = head;
        // while(curr) {
        //     nodes.push_back(curr);
        //     curr = curr->next;
        // }


        // int l = 0, r = nodes.size() - 1;

        // while (1) {
        //     if (l == r) {
        //         nodes[l]->next = nullptr;
        //         break;
        //     }
        //     nodes[l++]->next = nodes[r];
        //     if (l == r) {
        //         nodes[l]->next = nullptr;
        //         break;
        //     }
        //     nodes[r--]->next = nodes[l];
        // }
    }
};
