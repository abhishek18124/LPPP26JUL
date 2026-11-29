#include<iostream>

using namespace std;

int main() {

	int arr[] = {2, 3, 2, 4, 0, 2, 0};
	int n = sizeof(arr) / sizeof(int);
	int k = 6;

	int i = 0; // to store the start of the window
	int j = 0; // to store the end of the window

	// window extends from index i upto index but not including index j i.e. [i, j)

	int wSum = 0; // to store the window sum

	int maxWLenSoFar = 0; // to track the length of the longest
	// window which has a sum equals to k

	while (j < n) {

		// expand the window
		wSum += arr[j];
		j++;

		// check for the violation of the window property
		if (wSum > k) {
			// start shrinking the window
			while (wSum > k) {
				wSum -= arr[i];
				i++;
			}
		}

		// check for the validity of the window, and update the answer
		if (wSum == k) {
			// current window [i, j) is valid
			maxWLenSoFar = max(maxWLenSoFar, j - i);
		}

	}

	cout << maxWLenSoFar << endl;

	// time : O(n) // space : O(1)

	return 0;
}