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
    bool hasCycle(ListNode *head) {
        unordered_set<ListNode*>seen;
        while(head != NULL)
        {
            if(seen.find(head) != seen.end())
            {
                return true;
            }
            else
            {
                seen.insert(head);
                head = head->next;
            }
        }
        return false;
        }
};