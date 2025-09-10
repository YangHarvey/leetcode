/*
 * @lc app=leetcode.cn id=141 lang=cpp
 *
 * [141] 环形链表
 */

// @lc code=start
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
        // create a hash map
        unordered_set<ListNode *> nodeMap;
        ListNode* current = head;
        
        // iterate through the linked list
        while (current != nullptr) {
            // if the current node is already in the map, we found a cycle
            if (nodeMap.find(current) != nodeMap.end()) {
                return true;
            }
            // otherwise, add the current node to the map
            nodeMap.insert(current);
            current = current->next;
        }

        return false;
    }
};
// @lc code=end

