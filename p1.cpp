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

int main()
{
    
    vector<int> A = {3, 5, 9, 6, 8, 20, 10, 12, 18, 9};
    int n = A.size();
    BuildMaxheap(A, n);
    for(int i = 0; i < n; i++)
    {
        cout << A[i] << " ";
    }
    cout << endl;
    return 0;

}