#include "sort.hpp"
#include <iostream>

// ---------------------------------------------------------
// Insertion Sort (krävs för G)
// Sorterar EventLog efter timestamp (stigande)
// ---------------------------------------------------------
void insertionSort(EventLog& log) {
    int n = log.size();

    for (int i = 1; i < n; i++) {
        Event key = log.get(i);
        int j = i - 1;

        // Flytta större element ett steg åt höger
        while (j >= 0 && log.get(j).getTimestamp() > key.getTimestamp()) {
            log.set(j + 1, log.get(j));
            j--;
        }

        log.set(j + 1, key);
    }
}


void selectionSort(EventLog& log) {
    int n = log.size();

    for (int i = 0; i < n - 1; i++) {
        int minIndex = i;

        for (int j = i + 1; j < n; j++) {
            if (log.get(j).getTimestamp() < log.get(minIndex).getTimestamp()) {
                minIndex = j;
            }
        }

        if (minIndex != i) {
            Event temp = log.get(i);
            log.set(i, log.get(minIndex));
            log.set(minIndex, temp);
        }
    }
}

// ---------------------------------------------------------
// Strategy: välj sorteringsalgoritm baserat på namn
// ---------------------------------------------------------
SortFn chooseSort(const std::string& name) {
    if (name == "insertion") {
        return &insertionSort;
    }
    if (name == "selection") {
        return &selectionSort;
    }

    // Default: insertion sort
    std::cout << "Okänd sortering, använder insertion sort.\n";
    return &insertionSort;
}