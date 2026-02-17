#ifndef EVENT_HPP
#define EVENT_HPP

#include <string>

enum class EventType {
    BUTTON,
    MOTION,
    TEMP
};

class Event {
public:
    Event();
    Event(int timestamp,
          int sensorId,
          EventType type,
          int value);

    int getTimestamp() const;
    int getSensorId() const;
    EventType getType() const;
    int getValue() const;

private:
    int timestamp;
    int sensorId;
    EventType type;
    int value;
};

#endif