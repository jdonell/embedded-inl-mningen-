#include "alarm_set.hpp"
#include <iostream>

AlarmSet::AlarmSet(int numSensors)
    : alarms(numSensors, false)
{
}

void AlarmSet::activate(int sensorId) {
    if (sensorId >= 0 && sensorId < (int)alarms.size())
        alarms[sensorId] = true;
}

void AlarmSet::deactivate(int sensorId) {
    if (sensorId >= 0 && sensorId < (int)alarms.size())
        alarms[sensorId] = false;
}

bool AlarmSet::isActive(int sensorId) const {
    if (sensorId >= 0 && sensorId < (int)alarms.size())
        return alarms[sensorId];
    return false;
}

void AlarmSet::print() const {
    std::cout << "Aktiva larm:\n";
    for (int i = 0; i < (int)alarms.size(); i++) {
        if (alarms[i])
            std::cout << "  Sensor " << i << " är i larm.\n";
    }
}