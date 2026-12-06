#include<iostream>

using namespace std;

class ListNode {
public:

	int val;
	ListNode* next;

	ListNode(int val) {
		this->val = val;
		this->next = NULL;
	}

};

void insertAtHead(ListNode*& head, int val) {

	ListNode* n = new ListNode(val);
	n->next = head;
	head = n;

}


void printLinkedList(ListNode* head) {

	while (head) { // head != NULL
		cout << head->val << " ";
		head = head->next;
	}

	cout << endl;
}

void removeCycle(ListNode* head) {
	// 1. find the meeting point
	ListNode* slow = head;
	ListNode* fast = head;
	while (true) {
		slow = slow->next;
		fast = fast->next->next;
		if (slow == fast) {
			break;
		}
	}

	// at this point slow and fast are at the meeting point

	// 2. move prev one step behind meeting point
	ListNode* prev = head;
	while (prev->next != slow) {
		prev = prev->next;
	}

	// at this point prev is one-step behind meeting point

	slow = head;

	// 3. move slow, fast and prev at the same speed till slow and fast meet
	while (slow != fast) {
		prev = prev->next;
		slow = slow->next;
		fast = fast->next;
	}

	// slow and fast are at the start of the cycle and prev is at the tail
	prev->next = NULL;
}

int main() {

	ListNode* head = new ListNode(10);
	head->next = new ListNode(20);
	head->next->next = new ListNode(30);
	head->next->next->next = new ListNode(40);
	head->next->next->next->next = new ListNode(50);
	head->next->next->next->next->next = new ListNode(60);
	head->next->next->next->next->next->next = head->next;

	removeCycle(head);

	printLinkedList(head);

	return 0;
}