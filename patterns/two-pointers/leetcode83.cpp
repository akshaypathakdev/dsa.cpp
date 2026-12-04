// Leetcode 83 - Remove Duplicates From a Sorted List (Easy)
// Given the head of a sorted linked list, delete all duplicates such that each element appears only once. Return the linked list sorted as well.

struct ListNode
{
    int val;
    ListNode *next;

    ListNode(int x) : val(x), next(nullptr) {}
};

class Solution
{
public:
    ListNode *deleteDuplicates(ListNode *head)
    {
        if (head == nullptr || head->next == nullptr)
            return head;

        ListNode *i = head;
        ListNode *j = head->next;

        while (j != nullptr)
        {
            if (i->val != j->val)
            {
                i->next->val = j->val;
                i = i->next;
            }

            j = j->next;
        }

        i->next = nullptr;

        return head;
    }
};
