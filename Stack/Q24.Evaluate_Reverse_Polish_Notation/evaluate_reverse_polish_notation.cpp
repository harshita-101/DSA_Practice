
#include <iostream>
#include <vector>
#include <stack>
#include <string>
using namespace std;

int evalRPN(vector<string>& tokens) {
    stack<int> st;

    for(int i = 0; i < tokens.size(); i++) {

        if(tokens[i] == "+" || tokens[i] == "-" ||
           tokens[i] == "*" || tokens[i] == "/") {

            int a = st.top();
            st.pop();

            int b = st.top();
            st.pop();

            int result;

            switch(tokens[i][0]) {
                case '+':
                    result = b + a;
                    break;

                case '-':
                    result = b - a;
                    break;

                case '*':
                    result = b * a;
                    break;

                case '/':
                    result = b / a;
                    break;
            }

            st.push(result);
        }
        else {
            st.push(stoi(tokens[i]));
        }
    }

    return st.top();
}

int main() {
    int n;
    cout << "Enter number of tokens: ";
    cin >> n;

    vector<string> tokens(n);

    cout << "Enter tokens: ";
    for(int i = 0; i < n; i++) {
        cin >> tokens[i];
    }

    cout << "Result: " << evalRPN(tokens);

    return 0;
}
