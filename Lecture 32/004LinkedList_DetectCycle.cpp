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
	// time : O(nlogn)
	// space: O(n) due to set<>
	bool hasCycle(ListNode *head) {
		set<ListNode*> s;

		while (head != NULL) {
			if (s.find(head) != s.end()) {
				// cycle found
				return true;
			} else {
				// current node is not present in the set<> so track it and move fwd
				s.insert(head);
				head = head->next;
			}
		}
		// no cycle found
		return false;

	}
};