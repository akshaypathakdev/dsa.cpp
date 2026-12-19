// LeetCode 876. Middle of the Linked List (Easy)
// Given the head of a singly linked list, return the middle node of the linked list.
// If there are two middle nodes, return the second middle node.

// Example 1:
// Input: head = [1,2,3,4,5]
// Output: [3,4,5]
// Explanation: The middle node of the list is node 3.

// Example 2:
// Input: head = [1,2,3,4,5,6]
// Output: [4,5,6]
// Explanation: Since the list has two middle nodes with values 3 and 4, we return the second one.

// Constraints:
// The number of nodes in the list is in the range [1, 100].
// 1 <= Node.val <= 100
//----------------------------------------------------------------------------------------------

struct ListNode
{
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};
class Solution
{
public:
    ListNode *middleNode(ListNode *head)
    {
        ListNode *fast = head;
        ListNode *slow = head;

        while (fast != nullptr && fast->next != nullptr)
        {
            slow = slow->next;
            fast = fast->next->next;
        }
        return slow;
    }
};

//----------------------------------------------------------------------------------------------
// Notes
// 1). slow = head;
//       fast  = head;
//       while (fast && fast->next){ ... }

//      => (i). For odd LL length: slow will stop at the exact middle node.
//      => (ii). For even LL length: There are two middle. slow will stop at the SECOND middle node. (e.g, if 8 nodes total, the slow will stop at 5th).

// 2). slow = head;
//       fast  = head->next; // Notice that previously we were assigning it to head but now head->next;
//       while (fast && fast->next){ ... }

//      => (i). For odd LL length: slow will stop at the exact middle node.
//      => (ii). For even LL length: There are two middle. slow will stop at the FIRST middle node. (e.g, if 8 nodes total, the slow will stop at 4th).