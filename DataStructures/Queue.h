#ifndef QUEUE_H
#define QUEUE_H
#include "Member/Member.h"

struct QueueNode
{
    Member* member;
    QueueNode* next;
};

class Queue {
    private:
        QueueNode* front;
        QueueNode* rear;
    public:
        Queue();
        void enqueue(Member* member);
        Member* dequeue();
        bool isEmpty();
};

#endif