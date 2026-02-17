#include "event_queue.hpp"
#include <stdexcept>

EventQueue::EventQueue(int capacity)
    : data(new Event[capacity]),
      head(0),
      tail(0),
      count(0),
      capacity(capacity) {}

EventQueue::~EventQueue() {
    delete[] data;
}

bool EventQueue::isEmpty() const {
    return count == 0;
}

bool EventQueue::isFull() const {
    return count == capacity;
}

void EventQueue::enqueue(const Event& e) {
    if (isFull()) {
        throw std::runtime_error("Queue is full");
    }

    data[tail] = e;
    tail = (tail + 1) % capacity;
    count++;
}

Event EventQueue::dequeue() {
    if (isEmpty()) {
        throw std::runtime_error("Queue is empty");
    }

    Event e = data[head];
    head = (head + 1) % capacity;
    count--;
    return e;
}