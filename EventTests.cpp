#include <gtest/gtest.h>
#include "Event.h"
#include "EventTracker.h"


/*
THIS BLOCK IS RESERVED FOR THE EVENT.H AND EVENT.CPP TESTS
*/

//this test checks to see if creating a blank event actually works
//also checks to see if the getters return the correct values for a blank event
TEST(EventTest, HandlesCreationEmpty) {
    Event event;
    event = Event();

    string expectedName = "unknown";
    EXPECT_EQ(event.getName(), expectedName);

    string expectedDescription = "input description";
    EXPECT_EQ(event.getDescription(), expectedDescription);

    for(int i = 0; i < 5; i++) {
        EXPECT_EQ(event.getTag(i), "");
    }


    int expectedID = 0000;
    EXPECT_EQ(event.getID(), expectedID);

    string expectedStartTime = "xx:xx";
    EXPECT_EQ(event.getStartTime(), expectedStartTime);

    string expectedDate = "xx/xx/xxxx";
    EXPECT_EQ(event.getDate(), expectedDate);

}

//tests event creating with given paramteters.
TEST(EventTest, HandlesCreationWithParameters) {

    string name = "And HIS NAME IS JOHN CENA";
    string tags[5] = {"Oh", "My", "God", "Yes", "Please"};
    string description = "Something something idk John Cena Fortnite";
    int id = 1234;
    string startTime = "12:00";
    string date = "01/01/2024";

    Event event(name, tags, description, id, startTime, date);

    EXPECT_EQ(event.getName(), name);
    EXPECT_EQ(event.getDescription(), description);
    EXPECT_EQ(event.getID(), id);
    EXPECT_EQ(event.getStartTime(), startTime);
    EXPECT_EQ(event.getDate(), date);

    for (int i = 0; i < 5; i++) {
        EXPECT_EQ(event.getTag(i), tags[i]);
    }
}

//test should handle if the setters actually work
TEST(EventTest, HandlesSetters) {
    
    Event event;
    event = Event();

    string newName = "Josh";
    event.setName(newName);
    EXPECT_EQ(event.getName(), newName);

    string newDescription = "I've Come to make an announcement, Shadow the Hedgehog is a bi-";
    event.setDescription(newDescription);
    EXPECT_EQ(event.getDescription(), newDescription);

    int newID = 5678;
    event.setID(newID);
    EXPECT_EQ(event.getID(), newID);

    string newStartTime = "14:30";
    event.setStartTime(newStartTime);
    EXPECT_EQ(event.getStartTime(), newStartTime);

    string newDate = "02/02/2024";
    event.setDate(newDate);
    EXPECT_EQ(event.getDate(), newDate);

    string newTag = "NewTag";
    event.setTag(0, newTag);
    EXPECT_EQ(event.getTag(0), newTag);

    newTag = "AnotherTag";
    event.setTag(4, newTag);
    EXPECT_EQ(event.getTag(4), newTag);
}


/*
THIS BLOCK IS RESERVED FOR THE EVENTTRACKER.H AND EVENTTRACKER.CPP TESTS
*/

TEST(EventTest, HandlesInsertEvent) {
    EventTracker tracker;

    string name = "Sample Event";
    string tags[5] = {"Tag1", "Tag2", "Tag3", "Tag4", "Tag5"};
    string description = "This is a sample event.";
    int id = 1234;
    string startTime = "10:00";
    string date = "01/01/2024";

    tracker.insertEvent(name, tags, description, id, startTime, date);

    vector<Event> events = tracker.getEvents();
    ASSERT_EQ(events.size(), 1);

    Event insertedEvent = events[0];
    EXPECT_EQ(insertedEvent.getName(), name);
    EXPECT_EQ(insertedEvent.getDescription(), description);
    EXPECT_EQ(insertedEvent.getID(), id);
    EXPECT_EQ(insertedEvent.getStartTime(), startTime);
    EXPECT_EQ(insertedEvent.getDate(), date);

    for (int i = 0; i < 5; i++) {
        EXPECT_EQ(insertedEvent.getTag(i), tags[i]);
    }
}

TEST(EventTest, HandlesResetID) {
    EventTracker tracker;

    string name = "Sample Event";
    string tags[5] = {"Tag1", "Tag2", "Tag3", "Tag4", "Tag5"};
    string description = "This is a sample event.";
    int id = 1234;
    string startTime = "10:00";
    string date = "01/01/2024";

    tracker.insertEvent(name, tags, description, id, startTime, date);

    vector<Event> events = tracker.getEvents();
    ASSERT_EQ(events.size(), 1);

    Event insertedEvent = events[0];

    EXPECT_EQ(insertedEvent.getID(), id);

    // Reset the ID of the event
    tracker.resetID(tracker.getEvents());
   
    // Check if the ID has been reset to 0000
    EXPECT_EQ(tracker.getEvents()[0].getID(), 0000);
}

TEST(EventTest, HandlesSearchEventName) {
    EventTracker tracker;

    string name1 = "Event One";
    string tags1[5] = {"Tag1", "Tag2", "Tag3", "Tag4", "Tag5"};
    string description1 = "This is the first event.";
    int id1 = 1234;
    string startTime1 = "10:00";
    string date1 = "01/01/2024";

    tracker.insertEvent(name1, tags1, description1, id1, startTime1, date1);

    string name2 = "Event Two";
    string tags2[5] = {"TagA", "TagB", "TagC", "TagD", "TagE"};
    string description2 = "This is the second event.";
    int id2 = 5678;
    string startTime2 = "14:00";
    string date2 = "02/02/2024";

    tracker.insertEvent(name2, tags2, description2, id2, startTime2, date2);

    // Search for the first event by name
    testing::internal::CaptureStdout();
    tracker.searchEventName("Event One");
    std::string output = testing::internal::GetCapturedStdout();

    EXPECT_NE(output.find("Event Name: Event One"), std::string::npos);
    EXPECT_NE(output.find("Event Description: This is the first event."), std::string::npos);
}

TEST(EventTrackerTest, PrintsSingleEventAndItsTags) {
    EventTracker tracker;
    string tags[5] = {"Tag1", "Tag2", "Tag3", "Tag4", "Tag5"};
    tracker.insertEvent("One Event", tags, "Description", 1, "10:00", "01/01/2024");

    testing::internal::CaptureStdout();
    tracker.printEvents();
    const string output = testing::internal::GetCapturedStdout();

    EXPECT_NE(output.find("Tag5"), string::npos);
}

TEST(EventTrackerTest, FiltersEventOnlyOnceForDuplicateTags) {
    EventTracker tracker;
    string tags[5] = {"Music", "Music", "", "", ""};
    tracker.insertEvent("Concert", tags, "Description", 1, "10:00", "01/01/2024");

    testing::internal::CaptureStdout();
    tracker.filterEventTag("Music");
    const string output = testing::internal::GetCapturedStdout();

    const size_t firstOccurrence = output.find("Event Name: Concert");
    ASSERT_NE(firstOccurrence, string::npos);
    EXPECT_EQ(output.find("Event Name: Concert", firstOccurrence + 1), string::npos);
    EXPECT_EQ(tracker.getEvents().size(), 1);
}

TEST(EventTrackerTest, FiltersEventByDate) {
    EventTracker tracker;
    string tags[5] = {"Tag1", "Tag2", "Tag3", "Tag4", "Tag5"};
    tracker.insertEvent("Event1", tags, "Description1", 1, "10:00", "01/01/2024");
    tracker.insertEvent("Event2", tags, "Description2", 2, "11:00", "02/02/2024");

    testing::internal::CaptureStdout();
    tracker.filterEventDate("01/01/2024");
    const string output = testing::internal::GetCapturedStdout();

    EXPECT_NE(output.find("Event Name: Event1"), string::npos);
    EXPECT_EQ(output.find("Event Name: Event2"), string::npos);
}

TEST(EventTrackerTest, FiltersEventByTag) {
    EventTracker tracker;
    string tags1[5] = {"Music", "Fun", "", "", ""};
    string tags2[5] = {"Art", "Culture", "", "", ""};
    tracker.insertEvent("Concert", tags1, "Description1", 1, "10:00", "01/01/2024");
    tracker.insertEvent("Exhibition", tags2, "Description2", 2, "11:00", "02/02/2024");

    testing::internal::CaptureStdout();
    tracker.filterEventTag("Music");
    const string output = testing::internal::GetCapturedStdout();

    EXPECT_NE(output.find("Event Name: Concert"), string::npos);
    EXPECT_EQ(output.find("Event Name: Exhibition"), string::npos);
}

TEST(EventTrackerTest, ComparesEventID) {
    EventTracker tracker;
    string tags[5] = {"Tag1", "Tag2", "Tag3", "Tag4", "Tag5"};
    Event event1("Event1", tags, "Description1", 1, "10:00", "01/01/2024");
    Event event2("Event2", tags, "Description2", 2, "11:00", "02/02/2024");

    EXPECT_TRUE(tracker.compareEventID(event1, event2));
    EXPECT_FALSE(tracker.compareEventID(event2, event1));
}

TEST(EventTrackerTest, ResetsEventIDs) {
    EventTracker tracker;
    string tags[5] = {"Tag1", "Tag2", "Tag3", "Tag4", "Tag5"};
    tracker.insertEvent("Event1", tags, "Description1", 1, "10:00", "01/01/2024");
    tracker.insertEvent("Event2", tags, "Description2", 2, "11:00", "02/02/2024");

    vector<Event> events = tracker.getEvents();
    EXPECT_EQ(events[0].getID(), 1);
    EXPECT_EQ(events[1].getID(), 2);

    tracker.resetID(events);

    events = tracker.getEvents();
    EXPECT_EQ(events[0].getID(), 0000);
    EXPECT_EQ(events[1].getID(), 0000);
}