#ifndef EVENT_LOOP_HPP
#define EVENT_LOOP_HPP

#include "event_queue.hpp"
#include "event_log.hpp"
#include "alarm_set.hpp"

class EventLoop {
public:
    EventLoop(EventQueue& queue, EventLog& log, AlarmSet& alarms);

    void tick(int n);

private:
    EventQueue& queue;
    EventLog& log;
    AlarmSet& alarms;

    int timestampCounter;

    Event generateEvent();
    void processOne();
};

#endif