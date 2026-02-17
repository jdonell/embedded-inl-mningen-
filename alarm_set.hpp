#ifndef ALARM_SET_HPP
#define ALARM_SET_HPP

#include <vector>

class AlarmSet {
public:
    AlarmSet(int numSensors);

    // Sätt en sensor i larm
    void activate(int sensorId);

    // Ta bort larm från en sensor
    void deactivate(int sensorId);

    // Kolla om sensor är i larm
    bool isActive(int sensorId) const;

    // Skriv ut alla aktiva larm
    void print() const;

private:
    std::vector<bool> alarms;
};

#endif