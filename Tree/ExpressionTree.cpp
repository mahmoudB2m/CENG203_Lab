#include "ExpressionTree.h"
#include <iostream>
#include <sstream>
#include <stack>
#include <stdexcept>
using namespace std;

bool isOperator(const string& token)
{
    return token == "+" || token == "-" || token == "*" || token == "/";
}

// ============================ Q8 ============================
ExprNode* buildFromPostfix(const string& postfix)
{
    stack<ExprNode*> st;
    stringstream ss(postfix);
    string token;
    while (ss >> token) {
        ExprNode* node = new ExprNode{ token, nullptr, nullptr };
        if (isOperator(token)) {
            node->right = st.top();
            st.pop();
            node->left = st.top();
            st.pop();
        }
        st.push(node);
    }
    return st.empty() ? nullptr : st.top();
}

void printPrefix(const ExprNode* node)
{
    if (node == nullptr)
        return;
    cout << node->data << " ";
    printPrefix(node->left);
    printPrefix(node->right);
}

void printPostfix(const ExprNode* node)
{
    if (node == nullptr)
        return;
    printPostfix(node->left);
    printPostfix(node->right);
    cout << node->data << " ";
}

// ============================ Q9 ============================
void printInfix(const ExprNode* node)
{
    if (node == nullptr)
        return;
    if (isOperator(node->data)) {
        cout << "(";
        printInfix(node->left);
        cout << " " << node->data << " ";
        printInfix(node->right);
        cout << ")";
    }
    else {
        cout << node->data;
    }
}

double evaluate(const ExprNode* node)
{
    if (node == nullptr)
        return 0.0;
    if (!isOperator(node->data))
        return stod(node->data);

    double leftVal = evaluate(node->left);
    double rightVal = evaluate(node->right);

    if (node->data == "+") return leftVal + rightVal;
    if (node->data == "-") return leftVal - rightVal;
    if (node->data == "*") return leftVal * rightVal;
    if (node->data == "/") {
        if (rightVal == 0.0)
            throw runtime_error("Division by zero");
        return leftVal / rightVal;
    }
    return 0.0;
}

void destroyExpr(ExprNode* node)
{
    if (node == nullptr)
        return;
    destroyExpr(node->left);
    destroyExpr(node->right);
    delete node;
}