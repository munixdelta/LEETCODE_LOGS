class MyQueue {
public:
    stack<int> st1;
    stack<int> st2;
    MyQueue() {}

    void push(int x) {
        int s = st1.size();
        for (int i = 0; i < s; i++) {
            st2.push(st1.top());
            st1.pop();
        }
        st1.push(x);
        int s2=st2.size();
        for(int i=0;i<s2;i++){
            st1.push(st2.top());
            st2.pop();
        }
    }

    int pop() {
        int ans=st1.top();
        st1.pop();
        return ans;
    }

    int peek() {
        return st1.top();
    }

    bool empty() {
        return st1.size()==0;
    }
};

/**
 * Your MyQueue object will be instantiated and called as such:
 * MyQueue* obj = new MyQueue();
 * obj->push(x);
 * int param_2 = obj->pop();
 * int param_3 = obj->peek();
 * bool param_4 = obj->empty();
 */