#ifndef SORT_HPP
#define SORT_HPP

#include "event_log.hpp"
#include <string>

// Strategy-typ: en pekare till en sorteringsfunktion
typedef void (*SortFn)(EventLog& log);

// Sorteringsalgoritmer
void insertionSort(EventLog& log);
void selectionSort(EventLog& log); // valfri, men bra att ha

// Väljer sorteringsstrategi baserat på namn
SortFn chooseSort(const std::string& name);

#endif