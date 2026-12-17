#include <iostream>
#include <vector>
using namespace std;

// Heap Insertion
void HeapInsert(vector<int>& A, int x) {
    A.push_back(x);

    int i = A.size() - 1;

    while (i > 0 && A[(i - 1) / 2] < A[i]) {  //child is greater than parent 
        swap(A[(i - 1) / 2], A[i]);
        i = (i - 1) / 2;
    }
}

// Max Heapify
void maxheapify(vector<int>& A, int i, int n) { //up to down approach 
    while (2 * i + 1 < n) {  //left child exists 
        int m = 2 * i + 1;  //assign left child to m 
 
        if (m + 1 < n && A[m + 1] > A[m])  //  check if right child exists and is greater than left child
            m = m + 1;

        if (A[m] > A[i]) {   //check if child is greater than parent
            swap(A[m], A[i]);
            i = m;
        }
        else {
            break;
        }
    }
}

// Build Max Heap
void Buildmaxheap(vector<int>& A, int n) {  //down to up approach 
    for (int i = n / 2 - 1; i >= 0; i--) {
        maxheapify(A, i, n);
    }
}

//no of elements = 10, then (10-1/2) = 5
//there are 5 steps to build max heap, 5 nodes are there in the tree which have children, so we need to heapify those nodes only.


void HeapDeletion(vector<int>& A, int n) {
    int x = A[0];
    A[0] = A[n-1];
    n--;
    maxheapify(A, 0, n);
}

int main() {
    vector<int> A;
    int n, x;

    cout << "Enter the Number of Elements: ";
    cin >> n;

    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> x;
        A.push_back(x);
    }

    Buildmaxheap(A, n);

    cout << "Max Heap: ";
    for (int i = 0; i < A.size(); i++) {
        cout << A[i] << " ";
    }

    // Insert new element
    cout << "\nEnter the element to be inserted: ";
    cin >> x;

    HeapInsert(A, x);

    cout << "After Insertion: ";
    for (int i = 0; i < A.size(); i++) {
        cout << A[i] << " ";
    }

    return 0;
}