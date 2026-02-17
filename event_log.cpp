#include "event_log.hpp"
#include <stdexcept>

EventLog::EventLog(int capacity)
    : data(new Event[capacity]), count(0), capacity(capacity) {}

EventLog::~EventLog() {
    delete[] data;
}

int EventLog::size() const {
    return count;
}

void EventLog::append(const Event& e) {
    if (count == capacity) {
        grow();
    }
    data[count++] = e;
}

Event EventLog::get(int index) const {
    if (index < 0 || index >= count) {
        throw std::out_of_range("Index out of range");
    }
    return data[index];
}

void EventLog::set(int index, const Event& e) {
    if (index < 0 || index >= count) {
        throw std::out_of_range("Index out of range");
    }
    data[index] = e;
}

void EventLog::grow() {
    int newCap = capacity * 2;
    Event* newData = new Event[newCap];

    for (int i = 0; i < count; i++) {
        newData[i] = data[i];
    }

    delete[] data;
    data = newData;
    capacity = newCap;
}

