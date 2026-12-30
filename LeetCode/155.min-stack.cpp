class MinStack {
public:
    /** initialize your data structure here. */
    // Keep the minimum at each stack depth so getMin() stays O(1).
    // top(), getMin(), and pop() are O(1); push() is amortized O(1).
    // The minimum history uses O(n) additional space.
    vector<int> a, b;
    MinStack() {
        a = b = {};
    }
    
    void push(int x) {
        a.push_back(x);
        if(b.empty()) b.push_back(x);
        else {
            int newMin = min(x, *b.rbegin());
            b.push_back(newMin);
        }
    }
    
    void pop() {
        a.pop_back();
        b.pop_back();
    }
    
    int top() {
        return *a.rbegin();
    }
    
    int getMin() {
       return *b.rbegin();
    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(x);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */
