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

int main() {

	ListNode* ptr1 = new ListNode(10);

	cout << ptr1->val << endl;

	ListNode* ptr2 = new ListNode(20);

	cout << ptr2->val << endl;

	ptr1->next = ptr2;

	return 0;
}