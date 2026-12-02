#include "EventTracker.h"

class EventTester {

    int main() {
        
        EventTracker eventtracker;

        Event event1;
        
        event1.setName("Birthday Party");
        event1.setDate("12/06/2026");
        event1.setDescription("Birthday party at the house and such idk");
        event1.setStartTime("13:00");
        event1.setID(0001);
        event1.setTag(0, "Birthday");
        event1.setTag(1, "Party");

        eventtracker.insertEvent(event1);



        string event2tags[5] = {"Dentist", "Appointment", "Teeth", "Healthcare", ""};
        eventtracker.insertEvent("DENTIST!!!!!!", event2tags, "Appointment for braces", 0002, "13:00", "12/15/2026");



        Event event3;

        event3.setName("Concert");
        event3.setDate("12/15/2026");
        event3.setDescription("Concert at the stadium in the cities");
        event3.setStartTime("19:30");
        event3.setID(0003);
        event3.setTag(0, "Concert");
        event3.setTag(1, "Stadium");
        event3.setTag(2, "Music");
        event3.setTag(3, "Party");


        eventtracker.searchEventName("Birthday Party");
        eventtracker.filterEventDate("12/15/2026");
        eventtracker.filterEventTag("Party");
        
        return 0;

    }
};