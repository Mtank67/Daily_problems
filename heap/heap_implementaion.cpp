// We will see how heap is implementated
#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
class Minheap{
    private:
        vector<int>heap;
        // lets write the helper functons!
        int parent(int i) {return(i-1)/2;}
        int leftChild(int i){return 2*i+1;}
        int rightChild(int i){return 2*i+2;}
        //lets see heapify down;
        void heapifyUp(int index){
            while(index<0&&heap[index]<heap[parent(index)]){
                // we will swap the values;
                swap(heap[index],heap[parent(index)]);
                index=parent(index);
            }
        }
        void heapifyDown(int index){
            // The idea here is that we will find the minimu amongst
            // the parent , leftchild and right child and then swap it 
            // with the parent!
            int size=heap.size();
            while(true){
                int left=leftChild(index);
                int right=rightChild(index);
                int smallest=index;
                if(left<size &&heap[left]<heap[smallest])
                smallest=left;
                if(right<size&&heap[right]<heap[smallest])
                smallest=right;
                if(smallest==index)
                // that means the parent is the smallest and so no need to check
                //further
                break;
                swap(heap[index],heap[smallest]);
                index=smallest;
            }
        }
    public:
        void insert(int value){
            // we just insert it at the bottom and then heapifyUp the value;;
            heap.push_back(value);
            int index=heap.size()-1;
            heapifyUp(index);
        }
        int extractMin(){
            // just return the top most value,make the last elemebts as the first
            // store the last element ,pop it and then make it the sirst element and 
            // then heapifyDown
            int min_value=heap[0];

            heap[0]=heap.back();
            heap.pop_back();
            heapifyDown(0);
            return min_value;
        }
};