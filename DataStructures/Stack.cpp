#include "DataStructures/Stack.h"

Stack :: Stack() {top = nullptr ;}

void Stack :: push(string action){
    StackNode* newNode = new StackNode{action , top};
    top = newNode;
}

string Stack :: pop() {
    if(!top) return "";
    string action = top->action;
    StackNode* temp = top;
    top = top->next;
    delete temp;
    return action;
}

bool Stack :: isEmpty() { return top = nullptr ;}
