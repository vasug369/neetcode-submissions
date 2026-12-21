class MinStack {
 vector<int> arr;
    vector<int> less;
    public:
    MinStack() {}
    
    void push(int value) {
        arr.push_back(value);
        if(less.empty()){
            less.push_back(value);
        }
        else{
            less.push_back(min(less.back(),value));

        }
    }
    
    void pop() {
        arr.pop_back();
        less.pop_back();
    }
    
    int top() {
        return arr.back();
    }
    
    int getMin() {
        return less.back();
    }
};
