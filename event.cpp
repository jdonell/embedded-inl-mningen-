#include "event.hpp"

Event::Event()
    : timestamp(0), sensorId(0), type(EventType::BUTTON), value(0)
{
}

Event::Event(int timestamp, int sensorId, EventType type, int value)
    : timestamp(timestamp), sensorId(sensorId), type(type), value(value)
{
}

int Event::getTimestamp() const {
    return timestamp;
}

int Event::getSensorId() const {
    return sensorId;
}

EventType Event::getType() const {
    return type;
}

int Event::getValue() const {
    return value;
}