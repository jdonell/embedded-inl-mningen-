#include "menu.hpp"
#include <iostream>
#include <sstream>

Menu::Menu(EventLoop& loop, EventLog& log, AlarmSet& alarms)
    : loop(loop), log(log), alarms(alarms)
{
}

void Menu::run() {
    std::string line;

    std::cout << "Embedded Event Logger\n";
    std::cout << "Skriv 'help' för kommandon.\n";

    while (true) {
        std::cout << "> ";
        std::getline(std::cin, line);

        std::stringstream ss(line);
        std::string cmd;
        ss >> cmd;

        if (cmd == "tick") {
            int n;
            ss >> n;
            cmd_tick(n);
        }
        else if (cmd == "print") {
            cmd_print();
        }
        else if (cmd == "sort") {
            std::string name;
            ss >> name;
            cmd_sort(name);
        }
        else if (cmd == "find") {
            int sensorId;
            ss >> sensorId;
            cmd_find(sensorId);
        }
        else if (cmd == "alarms") {
            cmd_alarms();
        }
        else if (cmd == "help") {
            cmd_help();
        }
        else if (cmd == "exit") {
            break;
        }
        else if (cmd == "") {
            // tom rad
        }
        else {
            std::cout << "Okänt kommando. Skriv 'help'.\n";
        }
    }
}

void Menu::cmd_tick(int n) {
    if (n <= 0) {
        std::cout << "Ange ett positivt tal.\n";
        return;
    }
    loop.tick(n);
    std::cout << "Körde " << n << " tick.\n";
}

void Menu::cmd_print() {
    int n = log.size();
    std::cout << "Logg (" << n << " events):\n";

    for (int i = 0; i < n; i++) {
        Event e = log.get(i);
        std::cout << "t=" << e.getTimestamp()
                  << " sensor=" << e.getSensorId()
                  << " type=" << (int)e.getType()
                  << " value=" << e.getValue()
                  << "\n";
    }
}

void Menu::cmd_sort(const std::string& name) {
    SortFn fn = chooseSort(name);
    fn(log);
    std::cout << "Sorterade loggen med '" << name << "'.\n";
}

void Menu::cmd_find(int sensorId) {
    int n = log.size();
    bool found = false;

    for (int i = 0; i < n; i++) {
        Event e = log.get(i);
        if (e.getSensorId() == sensorId) {
            std::cout << "t=" << e.getTimestamp()
                      << " type=" << (int)e.getType()
                      << " value=" << e.getValue()
                      << "\n";
            found = true;
        }
    }

    if (!found) {
        std::cout << "Inga events hittades för sensor " << sensorId << ".\n";
    }
}

void Menu::cmd_help() {
    std::cout << "Kommandon:\n";
    std::cout << "  tick <n>        - kör n iterationer\n";
    std::cout << "  print           - skriv ut loggen\n";
    std::cout << "  sort <name>     - sortera loggen\n";
    std::cout << "  find <id>       - hitta events\n";
    std::cout << "  alarms          - visa aktiva larm\n";
    std::cout << "  help            - hjälptext\n";
    std::cout << "  exit            - avsluta\n";
}

void Menu::cmd_alarms() {
    alarms.print();
}