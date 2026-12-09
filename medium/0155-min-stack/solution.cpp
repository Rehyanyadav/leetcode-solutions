class MinStack {

    private :
    stack <long long > st;
    long long minVal;

public:
    MinStack() {
 minVal = 0;


    }

    
    void push(int value) {
long long x  =static_cast<long long> (value);
if(st.empty()){
    st.push(x);
    minVal = x;
}
else if( x >= minVal){
    st.push(x);

}
else{
    st.push(2LL*x - minVal);
    minVal = x;

}
    }
    
    void pop() {
    if(st.empty()) return ;
    long long topVal  = st.top();
    st.pop();
    if(topVal <minVal)    {
        minVal = 2LL * minVal - topVal;

    }
    }
    
    int top() {
         long long topVal = st.top();
         if(topVal <minVal){
            return static_cast<int> (minVal);
         }
       return static_cast <int> (topVal);
    }
    
    int getMin() {
        return static_cast<int>(minVal);

    }
};

/**
 * Your MinStack object will be instantiated and called as such:
 * MinStack* obj = new MinStack();
 * obj->push(value);
 * obj->pop();
 * int param_3 = obj->top();
 * int param_4 = obj->getMin();
 */