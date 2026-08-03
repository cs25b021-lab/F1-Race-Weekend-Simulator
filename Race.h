#pragma once
#include "Driver.h"

class Race {
    private:
        Driver drivers[22];
        string raceName;
        int raceLaps;
        bool safetyCar;
    public:
        Race();
        void qualifying();
        void displayGrid() const;
        void simulateRace();
        void displayResults() const;
        void awardPoints();
        void displayStandings() const;
        void displayConstructorsStandings() const;
        ///void resetRace();
};
