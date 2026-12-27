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
        vector<ListNode*> nodes;

        ListNode* curr = head;
        while(curr) {
            nodes.push_back(curr);
            curr = curr->next;
        }


        int l = 0, r = nodes.size() - 1;

        while (1) {
            if (l == r) {
                nodes[l]->next = nullptr;
                break;
            }
            nodes[l++]->next = nodes[r];
            if (l == r) {
                nodes[l]->next = nullptr;
                break;
            }
            nodes[r--]->next = nodes[l];
        }
    }
};
