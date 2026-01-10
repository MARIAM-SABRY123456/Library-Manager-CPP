#include "DataStructures/Queue.h"

Queue :: Queue() { front = rear = nullptr ;}
void Queue :: enqueue( Member* member){
    QueueNode* newNode = new QueueNode{ member, nullptr };
    if(!rear) front = rear = newNode;
        else{
        rear->next = newNode;
        rear = newNode;
    }
}

Member* Queue :: dequeue() {
    if(!front) return nullptr;
    QueueNode* temp = front;
    Member* member = temp->member;
    front= front->next;
    if(!front) rear = nullptr;
    delete temp;
    return member;
}

bool Queue :: isEmpty() { return front= nullptr ;}