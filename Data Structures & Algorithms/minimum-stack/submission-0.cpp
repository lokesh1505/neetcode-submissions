class MinStack {
    vector<int> stk;
    int size;
    int min;
public:

    MinStack() {
        size = 0;
        min = INT_MAX;
    }
    
    void push(int val) {
        stk.push_back(val);
        size++;
        if(val < min) min = val;
        return;
    }
    
    void pop() {
        if(min == stk[size-1])
        {
            min = INT_MAX;
            for(int i=0; i<size-1; i++)
            {
                if(stk[i]<min) min = stk[i];
            }
        }
        stk.pop_back();
        size--;
        return;
    }
    
    int top() {
        return stk[size-1];
    }
    
    int getMin() {
        return min;
    }
};
