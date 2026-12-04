class Heap {
public:
    vector<int> v;
    void push(int num) {
        v.push_back(num);
        int child = v.size() - 1;
        int parent = (child - 1) / 2;
        while(child > 0 && v[child] > v[parent]) {
            swap(v[parent],v[child]);
            child=parent;
            parent = (child - 1) / 2;
        }
    }
    void heapify(int n,int index) {
        int left=2*index+1;
        int right=2*index+2;
        int largest=index;
        if(left<n && v[largest]<v[left]) {
            largest=left;
        }   
        if(right<n && v[largest]<v[right]) {
                largest=right;
        }
        if(largest==index) {
            return;
        }
        swap(v[index],v[largest]);
        heapify(n,largest);
    }
    vector<int> sort() {
        int n = v.size();
        int i = 0;
        while(n>0) {
            swap(v[0],v[n-1]);
            n--;
            heapify(n,0);
        }
        return v;
    }
};
class Solution {
public:
    vector<int> sortArray(vector<int>& nums) {
        int n = nums.size();
        Heap h;
        for(int i=0;i<n;i++) {
            h.push(nums[i]);
        }
        
        return h.sort();
    }
};