// Wrong solution but proves solve the solution first at times it works. 

// class MinStack {
// public:
//     MinStack() {}
    
//     void push(int val) {
//         //Check the syntax;
//         mock_stack.insert(mock_stack.begin(), val);
//         min_mock_stack_set.insert(val);
//         //cout << "~~~> push " << top() << "\n";
//     }
    
//     void pop() {
//         //cout << "~~~> pop " << top() << "\n";
//         auto itr = min_mock_stack_set.find(top());
//         if (itr != min_mock_stack_set.end()) {
//             min_mock_stack_set.erase(itr);
//         }

//         mock_stack.erase(mock_stack.begin());
//     }
    
//     int top() {
//         return mock_stack[0];
//     }
    
//     int getMin() {
//         //cout << "~~~> getMin " << *min_mock_stack_set.begin() << "\n";
//         return *min_mock_stack_set.begin();
//     }

// private: 
//     vector<int> mock_stack; 
//     multiset <int> min_mock_stack_set;
// };



class MinStack {
public:
    MinStack() {}
    
    void push(int val) {
        //Check the syntax;
        mock_stack.push_back(val);
        if (!mock_stack_min.empty())
            mock_stack_min.push_back(min(val, mock_stack_min[mock_stack_min.size()-1]));
        else 
            mock_stack_min.push_back(val);
        //cout << "~~~> push " << top() << "\n";
    }
    
    void pop() {
        //cout << "~~~> pop " << top() << "\n";
       mock_stack.pop_back();
       mock_stack_min.pop_back();
    }
    
    int top() {
        return mock_stack[mock_stack.size()-1];
    }
    
    int getMin() {
        //cout << "~~~> getMin " << *min_mock_stack_set.begin() << "\n";
        return mock_stack_min[mock_stack_min.size()-1];
    }

private: 
    vector<int> mock_stack; 
    vector<int> mock_stack_min; 
};