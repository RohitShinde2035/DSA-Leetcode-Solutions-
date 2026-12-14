class CustomStack {
public:
    int stack[1000];
    int index;
    int maxSize;
    CustomStack(int maxSize) {
        this->maxSize = maxSize;
        index = -1;
    }
    
    void push(int x) {
        if(index == maxSize - 1){
            return ;
        }
        index++;
        stack[index] =  x;
    }
    
    int pop() {
        if(index == -1){
            return -1;
        }
        int val = stack[index];
        index --;
        return val;
    }
    
    void increment(int k, int val) {
        int limit  = min(k, index + 1);
        for(int i = 0; i < limit; i++){
            stack[i] += val;
        }
    }
};

/**
 * Your CustomStack object will be instantiated and called as such:
 * CustomStack* obj = new CustomStack(maxSize);
 * obj->push(x);
 * int param_2 = obj->pop();
 * obj->increment(k,val);
 */