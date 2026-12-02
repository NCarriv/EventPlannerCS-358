#pragma once
#include <string>
#include <vector>
#include <iostream>
#include "Event.h"

class EventTracker {

private:

    vector<Event> eventList;

public:

    void searchEventName(string eventName);
    bool compareEventID(Event a, Event b);

    void filterEventDate(string eventDate);

    void filterEventTag(string eventTag);
    void resetID(vector<Event> usedList);
    
    void insertEvent(string eventName, string eventTags[5], string eventDescription, int eventID, string eventStartTime, string eventDate);
    void insertEvent(Event event);

    void printEvents();

    void printEvents(vector<Event> outputList); //for printing results

    vector<Event> getEvents() {
        return eventList;
    }

};
