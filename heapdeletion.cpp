#include<iostream>
#include <vector>
using namespace std;
void heapify(vector<int>&heap,int n,int i)
{
    int largest=i;
    int left=2*i+1;
    int right=2*i+2;
    if(left<n && heap[left]>heap[largest])
        largest=left;
    if(right<n && heap[right]>heap[largest])
        largest=right;
    if(largest!=i)
    {
        swap(heap[i],heap[largest]);
        heapify(heap,n,largest);
    }
}
int deleteRoot(vector<int>&heap)

{
    int n=heap.size();
    if(n<=0)
        return -1;
    int root=heap[0];
    heap[0]=heap[n-1];
    heap.pop_back();
    heapify(heap,n-1,0);
    return root;
}