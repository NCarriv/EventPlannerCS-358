#include "EventTracker.h"
#include <algorithm>

using namespace std;

void EventTracker::searchEventName(string eventName){
    
    //create temp array 
    vector<Event> temp; 

    //go through list, find() eventName in each event
    for (Event event : eventList){
        //int searchIndex = event.getName().find(eventName);
        string name = event.getName();

        //if searhced is in string, include
        if (event.getName().find(eventName) != string::npos){
            //set event's id equal to index found
            event.setID(name.find(eventName));

            //add to temp array (to be sorted later?)
            temp.push_back(event);
        }
    }



    //print temp array
    printEvents(temp);

    //reset event ids
    resetID(temp);
}

//helper function
bool EventTracker::compareEventID(Event a, Event b){
    bool resultALessThanB;
    

   if (a.getID() < b.getID()) {
        resultALessThanB = true;
    } else {
        resultALessThanB = false;
    }

    return resultALessThanB;

}


void EventTracker::filterEventTag(string eventTag){  //only filters for one tag at the moment, future feature
    
    //create temp array 
    vector<Event> temp; 

    for (Event event : eventList){
        for(int i = 0; i < 5; i++){
            if (event.getTag(i).compare(eventTag) == 0){
                temp.push_back(event);

                //add one to ID for sorting, for future feature
                event.setID(event.getID() + 1);
                break;
            }
        }
    }

    //sort array by how many tags you have, listed in ID -- for future feature, I think

    //print temp array
    printEvents(temp);

    //reset event ids
    resetID(temp);
}

//helper function, reset the used IDs for the events
void EventTracker::resetID(vector<Event> usedList){
    for (int i = 0; i < usedList.size() && i < eventList.size(); i++){
        eventList[i].setID(0000);
    }
}

void EventTracker::filterEventDate(string eventDate) {

    vector<Event> temp;

    for (Event event : eventList) {

        if (event.getDate().compare(eventDate) == 0) {

            temp.push_back(event);

        }

    }

    printEvents(temp);
    
}


void EventTracker::insertEvent(string eventName, string eventTags[5], string eventDescription,
    int eventID, string eventStartTime, string eventDate) {

    Event newEvent;
    newEvent.setName(eventName);
    
    for (int i = 0; i < 5; i++) {
        newEvent.setTag(i, eventTags[i]);
    }

    newEvent.setDescription(eventDescription);
    newEvent.setID(eventID);
    newEvent.setStartTime(eventStartTime);
    newEvent.setDate(eventDate);
    
    eventList.push_back(newEvent);
}

void EventTracker::insertEvent(Event event) {
    eventList.push_back(event);
}


void EventTracker::printEvents() {

    for (int i = 0; i < eventList.size(); i++) {

        cout << "Event Name: " << eventList[i].getName() << "\n";
        cout << "Event Description: " << eventList[i].getDescription() << "\n";
        cout << "Event Date: " << eventList[i].getDate();
        cout << ", Event Start Time: " << eventList[i].getStartTime() << "\n";
        cout << "Event ID: " << eventList[i].getID() << "\n";

        cout << "Event Tags: ";
        for (int j = 0; j < 5; j++) {
            
            if (eventList[i].getTag(j).empty() == false) {
                cout << eventList[i].getTag(j) << ", ";
            }
            
        }
        cout << "\n";

    }

}

void EventTracker::printEvents(vector<Event> outputList) {

    for (int i = 0; i < outputList.size(); i++) {

        cout << "Event Name: " << outputList[i].getName() << "\n";
        cout << "Event Description: " << outputList[i].getDescription() << "\n";
        cout << "Event Date: " << outputList[i].getDate();
        cout << ", Event Start Time: " << outputList[i].getStartTime() << "\n";
        cout << "Event ID: " << outputList[i].getID() << "\n";

        cout << "Event Tags: ";
        for (int j = 0; j < 5; j++) {
            
            if (outputList[i].getTag(j).empty() == false) {
                cout << outputList[i].getTag(j) << ", ";
            }
            
        }
        cout << "\n";

    }

}