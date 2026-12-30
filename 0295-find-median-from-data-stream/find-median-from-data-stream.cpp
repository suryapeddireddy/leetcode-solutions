class MedianFinder {
public:
template<typename T>
using min_pq = priority_queue<T, vector<T>, greater<T>>;
        min_pq<int>R;
        priority_queue<int>L;
    MedianFinder() {
        
    }
    
    void addNum(int num) {
        L.push(num);
        R.push(L.top());
        L.pop();
        if(R.size()>L.size()){
            L.push(R.top());
            R.pop();
        }
    }
    
    double findMedian() {
        if(L.size()==R.size()){
            return (L.top()+R.top())/2.0;
        }
        return L.top();
    }
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */