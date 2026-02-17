#include "event_loop.hpp"
#include <cstdlib>
#include <ctime>

EventLoop::EventLoop(EventQueue& queue, EventLog& log, AlarmSet& alarms)
    : queue(queue), log(log), alarms(alarms), timestampCounter(0)
{
    std::srand(static_cast<unsigned>(std::time(nullptr)));
}

Event EventLoop::generateEvent() {
    int timestamp = timestampCounter++;
    int sensorId = std::rand() % 5;
    int value = std::rand() % 100;

    EventType type;
    int t = std::rand() % 3;
    if (t == 0) type = EventType::BUTTON;
    else if (t == 1) type = EventType::MOTION;
    else type = EventType::TEMP;

    return Event(timestamp, sensorId, type, value);
}

void EventLoop::processOne() {
    if (!queue.isEmpty()) {
        Event e = queue.dequeue();
        log.append(e);

        // AlarmSet: aktivera larm om värdet är högt
        if (e.getValue() > 80)
            alarms.activate(e.getSensorId());
    }
}

void EventLoop::tick(int n) {
    for (int i = 0; i < n; i++) {
        if (!queue.isFull()) {
            Event e = generateEvent();
            queue.enqueue(e);
        }
        processOne();
    }
}