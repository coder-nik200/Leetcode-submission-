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
    int numComponents(ListNode* head, vector<int>& nums) {
        unordered_set<int> st(nums.begin(), nums.end());

        int count = 0;
        ListNode* temp = head;
        ListNode* prev = nullptr;

        while (temp != nullptr) {
            if (st.find(temp->val) != st.end()) {
                if (prev == nullptr || st.find(prev->val) == st.end()) {
                    count++;
                }
            }

            prev = temp;
            temp = temp->next;
        }

        return count;
    }
};