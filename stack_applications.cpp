#include <iostream>
#include <stack>
#include <string>

// Function to check if brackets in an expression are balanced
bool areBracketsBalanced(const std::string& expr) {
    std::stack<char> stack;
    
    for (char ch : expr) {
        if (ch == '(' || ch == '{' || ch == '[') {
            // If opening bracket, push to stack
            stack.push(ch);
        } else if (ch == ')' || ch == '}' || ch == ']') {
            // If closing bracket
            
            // Stack should not be empty
            if (stack.empty()) {
                return false;
            }
            
            // Check if corresponding opening bracket
            char top = stack.top();
            if ((ch == ')' && top == '(') ||
                (ch == '}' && top == '{') ||
                (ch == ']' && top == '[')) {
                stack.pop();
            } else {
                // Mismatched brackets
                return false;
            }
        }
    }
    
    // Stack should be empty for balanced brackets
    return stack.empty();
}

// Function to evaluate a postfix expression
int evaluatePostfix(const std::string& expr) {
    std::stack<int> stack;
    
    for (char ch : expr) {
        // If character is a digit, push to stack
        if (isdigit(ch)) {
            stack.push(ch - '0');  // Convert char to int
        }
        // If character is an operator
        else if (ch == '+' || ch == '-' || ch == '*' || ch == '/') {
            // Pop top two elements
            int val1 = stack.top();
            stack.pop();
            int val2 = stack.top();
            stack.pop();
            
            // Perform operation and push result back
            switch (ch) {
                case '+': stack.push(val2 + val1); break;
                case '-': stack.push(val2 - val1); break;
                case '*': stack.push(val2 * val1); break;
                case '/': stack.push(val2 / val1); break;
            }
        }
    }
    
    // Result is at the top of stack
    return stack.top();
}

int main() {
    // Example 1: Bracket matching
    std::string expr1 = "{[()]}";
    std::string expr2 = "{[(])}";
    
    std::cout << "Bracket Matching:" << std::endl;
    std::cout << "Expression \"" << expr1 << "\" is " 
             << (areBracketsBalanced(expr1) ? "balanced" : "not balanced") << std::endl;
    std::cout << "Expression \"" << expr2 << "\" is " 
             << (areBracketsBalanced(expr2) ? "balanced" : "not balanced") << std::endl;
    
    // Example 2: Postfix expression evaluation
    std::string postfix = "23*5+";  // Equivalent to (2*3)+5 = 11
    std::cout << "\nPostfix Evaluation:" << std::endl;
    std::cout << "Expression \"" << postfix << "\" evaluates to: " 
             << evaluatePostfix(postfix) << std::endl;
    
    return 0;
}
