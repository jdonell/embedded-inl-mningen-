#ifndef EVENT_QUEUE_HPP
#define EVENT_QUEUE_HPP

#include "event.hpp"

class EventQueue {
public:
    EventQueue(int capacity);
    ~EventQueue();

    bool isEmpty() const;
    bool isFull() const;

    void enqueue(const Event& e);
    Event dequeue();

private:
    Event* data;
    int head;
    int tail;
    int count;
    int capacity;
};

#endif