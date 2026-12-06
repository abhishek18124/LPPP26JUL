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

	ListNode* findMidPoint(ListNode* head) {

		if (head == NULL) {
			// linkedList is empty
			return head;
		}

		ListNode* slow = head;
		ListNode* fast = head->next;

		while (fast != NULL and fast->next != NULL) {
			slow = slow->next;
			fast = fast->next->next;
		}

		return slow;

	}

	ListNode* reverseLinkedList(ListNode* head) { // here we are passing head ptr by value

		ListNode* cur = head;
		ListNode* prev = NULL;

		while (cur != NULL) {
			ListNode* temp = cur->next;
			cur->next = prev;
			prev = cur;
			cur = temp;
		}

		return prev;

	}

	// time : O(n) // space : O(1)

	bool isPalindrome(ListNode* head1) {
		// 1. find the midPoint and divide the linkedList around it
		ListNode* midPoint = findMidPoint(head1);
		ListNode* head2 = midPoint->next;
		midPoint->next = NULL;

		// 2. reverse the 2nd half of the linkedList
		head2 = reverseLinkedList(head2);

		// 3. compare the two halves
		while (head2 != NULL) {
			if (head1->val != head2->val) {
				return false;
			} else {
				head1 = head1->next;
				head2 = head2->next;
			}
		}

		// given linkedList is a palindrome
		return true;
	}
};