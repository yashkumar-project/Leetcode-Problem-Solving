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

        ListNode dummy;
        ListNode* tail = &dummy;

        while (list1 && list2) {

            if (list1->val <= list2->val) {
                tail->next = list1;
                list1 = list1->next;
            }
            else {
                tail->next = list2;
                list2 = list2->next;
            }

            tail = tail->next;
        }

        tail->next = list1 ? list1 : list2;

        return dummy.next;
    }

    ListNode* merge(vector<ListNode*>& lists, int l, int r) {

        if (l == r)
            return lists[l];

        if (l > r)
            return nullptr;

        int mid = l + (r - l) / 2;

        ListNode* left = merge(lists, l, mid);
        ListNode* right = merge(lists, mid + 1, r);

        return mergeTwoLists(left, right);
    }

    ListNode* mergeKLists(vector<ListNode*>& lists) {

        if (lists.empty())
            return nullptr;

        return merge(lists, 0, lists.size() - 1);
    }
};