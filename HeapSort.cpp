#include <bits/stdc++.h>
using namespace std;

void MaxHeapify(vector<int>& A, int i,int n)
{
    while(2*i+1<n)
    {
 int M = 2*i+1;
 if(M+1<n)
 {

    if(A[M+1]>A[M])
    {
        M = M+1;
    }
 }
 if(A[i]<A[M])
 {
    swap(A[i], A[M]);
 }
    }
}

void BuildMaxheap(vector<int>& A, int n)
{
    for(int i = n/2 - 1; i >= 0; i--)
    {
        MaxHeapify(A, i, n);
    }

}

void HeapSort(vector<int>& A, int n)
{
    BuildMaxheap(A, n);
    for(int i = n-1; i >= 0; i--)
    {
        swap(A[0], A[i]);
        MaxHeapify(A, 0, i);
    }
}

void InsertHeap(vector<int>& A, int x)
{
   x = A[0];

   


  MaxHeapify(A,0,n);
}

void DeleteHeap(vector<int>& A, int n)
{
    A.push_back(x);
    int i = A.size()-1;
    while(i>0 && A[(i-1)/2]<A[i])
    {
        swap(A[(i-1)/2], A[i]);
        i = (i-1)/2;
    }
}



int main()
{
    
    vector<int> A = {3, 5, 9, 6, 8, 20, 10, 12, 18, 9};
    int n = A.size();
    HeapSort(A, n);
    for(int i = 0; i < n; i++)
    {
        cout << A[i] << " ";
    }
    cout << endl;
    return 0;

}