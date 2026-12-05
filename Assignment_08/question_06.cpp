
#include <iostream>
#include <vector>
using namespace std;

class PriorityQueue {
    vector<int> heap;

public:
    void insert(int x) {
        heap.push_back(x);
        int i = heap.size()-1;

        while(i > 0 && heap[(i-1)/2] < heap[i]) {
            swap(heap[i], heap[(i-1)/2]);
            i = (i-1)/2;
        }
    }

    int getMax() {
        return heap[0];
    }

    void deleteMax() {
        if(heap.empty()) return;

        heap[0] = heap.back();
        heap.pop_back();

        int i = 0, n = heap.size();

        while(true) {
            int largest = i;
            int l = 2*i+1, r = 2*i+2;

            if(l<n && heap[l]>heap[largest])
                largest = l;

            if(r<n && heap[r]>heap[largest])
                largest = r;

            if(largest == i) break;

            swap(heap[i], heap[largest]);
            i = largest;
        }
    }

    bool empty() {
        return heap.empty();
    }
};

int main() {
    PriorityQueue pq;

    pq.insert(30);
    pq.insert(10);
    pq.insert(50);
    pq.insert(20);

    cout << "Maximum priority: " << pq.getMax();

    pq.deleteMax();

    cout << "\nNext priority: " << pq.getMax();
}
