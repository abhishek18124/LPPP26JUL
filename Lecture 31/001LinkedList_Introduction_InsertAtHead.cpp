#include<iostream>

using namespace std;

class ListNode {

public :

	int val;
	ListNode* next;

	ListNode(int val) {
		this->val = val;
		this->next = NULL;
	}
};

void insertAtHead(ListNode*& head, int val) { // here head ptr is passed by reference
	ListNode* n = new ListNode(val);
	n->next = head;
	head = n;
}

void printLinkedList(ListNode* head) { // here head ptr is passed by value
	while (head != NULL) {
		cout << head->val << " ";
		head = head->next;
	}
	cout << endl;
}

int main() {

	ListNode* head = NULL; // linkedList is empty

	insertAtHead(head, 50); // 50
	insertAtHead(head, 40); // 40 50
	insertAtHead(head, 30); // 30 40 50
	insertAtHead(head, 20); // 20 30 40 50
	insertAtHead(head, 10); // 10 20 30 40 50

	if (head == NULL) {
		cout << "linkedList is empty" << endl;
	}

	printLinkedList(head); // 10 20 30 40 50
	printLinkedList(head);

	return 0;
}