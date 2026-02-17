#include <iostream>
#include "event.hpp"
#include "event_log.hpp"
#include "event_queue.hpp"
#include "event_loop.hpp"
#include "menu.hpp"
#include "alarm_set.hpp"

int main() {
    EventQueue queue(10);
    EventLog log(10);
    AlarmSet alarms(5);

    EventLoop loop(queue, log, alarms);
    Menu menu(loop, log, alarms);

    menu.run();
    return 0;
}