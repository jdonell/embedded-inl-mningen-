#ifndef MENU_HPP
#define MENU_HPP

#include <string>
#include "event_loop.hpp"
#include "event_log.hpp"
#include "sort.hpp"
#include "alarm_set.hpp"

class Menu {
public:
    Menu(EventLoop& loop, EventLog& log, AlarmSet& alarms);

    void run();

private:
    EventLoop& loop;
    EventLog& log;
    AlarmSet& alarms;

    void cmd_tick(int n);
    void cmd_print();
    void cmd_sort(const std::string& name);
    void cmd_find(int sensorId);
    void cmd_help();
    void cmd_alarms();
};

#endif