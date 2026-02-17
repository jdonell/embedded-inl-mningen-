Detta projekt är en händelseloggare skriven i C++.
Systemet simulerar sensorer som genererar events, placerar dem i en kö, bearbetar dem i en event‑loop och lagrar dem i en logg.
Användaren styr programmet via en textbaserad meny.

 Projektstruktur: 

main.cpp
event.hpp / event.cpp
event_queue.hpp / event_queue.cpp
event_log.hpp / event_log.cpp
event_loop.hpp / event_loop.cpp
menu.hpp / menu.cpp
sort.hpp / sort.cpp
alarm_set.hpp / alarm_set.cpp  

 Kommandon i programmet
|  |  | 
| tick <n> |  | 
| print |  | 
| sort <name> | insertionselection | 
| find <sensorId> |  | 
| alarms |  | 
| help |  | 
| exit |  | 


Exempel på körning : 

> tick 5
Körde 5 tick.

> print
Logg (5 events):
t=0 sensor=1 type=0 value=42
t=1 sensor=3 type=2 value=87
...

> alarms
Sensor 3 är i larm.


