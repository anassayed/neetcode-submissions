class MinStack {
public:
    MinStack() {}
    
    void push(int val) {
        //Check the syntax;
        mock_stack.insert(mock_stack.begin(), val);
        min_mock_stack_set.insert(val);
        //cout << "~~~> push " << top() << "\n";
    }
    
    void pop() {
        //cout << "~~~> pop " << top() << "\n";
        auto itr = min_mock_stack_set.find(top());
        if (itr != min_mock_stack_set.end()) {
            min_mock_stack_set.erase(itr);
        }

        mock_stack.erase(mock_stack.begin());
    }
    
    int top() {
        return mock_stack[0];
    }
    
    int getMin() {
        //cout << "~~~> getMin " << *min_mock_stack_set.begin() << "\n";
        return *min_mock_stack_set.begin();
    }

private: 
    vector<int> mock_stack; 
    multiset <int> min_mock_stack_set;
};
