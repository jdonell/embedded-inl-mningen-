#ifndef EVENT_LOG_HPP
#define EVENT_LOG_HPP

#include "event.hpp"

class EventLog {
public:
    EventLog(int capacity);
    ~EventLog();

    int size() const;
    void append(const Event& e);
    Event get(int index) const;
    void set(int index, const Event& e);

private:
    Event* data;
    int count;
    int capacity;

    void grow();
};

#endif