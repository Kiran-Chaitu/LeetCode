class MedianFinder {
public:
    priority_queue<int> lt;
    priority_queue<int,vector<int>,greater<int>> rt;
    MedianFinder() {
    }
    
    void addNum(int num) {
        lt.push(num);

        rt.push(lt.top());
        lt.pop();
        
        if(rt.size() > lt.size()){
            lt.push(rt.top());
            rt.pop();
        }
    }
    
    double findMedian() {
        if(lt.size() > rt.size()) return lt.top();
        return (((double)lt.top() + (double)rt.top())/2.0);
    }
};

/**
 * Your MedianFinder object will be instantiated and called as such:
 * MedianFinder* obj = new MedianFinder();
 * obj->addNum(num);
 * double param_2 = obj->findMedian();
 */