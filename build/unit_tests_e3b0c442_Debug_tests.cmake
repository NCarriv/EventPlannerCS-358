add_test([=[EventTest.HandlesCreationEmpty]=]  C:/Users/baumannr5054/EventPlannerCS-358/build/Debug/unit_tests.exe [==[--gtest_filter=EventTest.HandlesCreationEmpty]==] --gtest_also_run_disabled_tests)
set_tests_properties([=[EventTest.HandlesCreationEmpty]=]
  PROPERTIES
    
    DEF_SOURCE_LINE [==[C:\Users\baumannr5054\EventPlannerCS-358\EventTests.cpp:12]==]
    WORKING_DIRECTORY [==[C:/Users/baumannr5054/EventPlannerCS-358/build]==]
    SKIP_REGULAR_EXPRESSION [==[\[  SKIPPED \]]==]
    
)
add_test([=[EventTest.HandlesCreationWithParameters]=]  C:/Users/baumannr5054/EventPlannerCS-358/build/Debug/unit_tests.exe [==[--gtest_filter=EventTest.HandlesCreationWithParameters]==] --gtest_also_run_disabled_tests)
set_tests_properties([=[EventTest.HandlesCreationWithParameters]=]
  PROPERTIES
    
    DEF_SOURCE_LINE [==[C:\Users\baumannr5054\EventPlannerCS-358\EventTests.cpp:39]==]
    WORKING_DIRECTORY [==[C:/Users/baumannr5054/EventPlannerCS-358/build]==]
    SKIP_REGULAR_EXPRESSION [==[\[  SKIPPED \]]==]
    
)
add_test([=[EventTest.HandlesSetters]=]  C:/Users/baumannr5054/EventPlannerCS-358/build/Debug/unit_tests.exe [==[--gtest_filter=EventTest.HandlesSetters]==] --gtest_also_run_disabled_tests)
set_tests_properties([=[EventTest.HandlesSetters]=]
  PROPERTIES
    
    DEF_SOURCE_LINE [==[C:\Users\baumannr5054\EventPlannerCS-358\EventTests.cpp:62]==]
    WORKING_DIRECTORY [==[C:/Users/baumannr5054/EventPlannerCS-358/build]==]
    SKIP_REGULAR_EXPRESSION [==[\[  SKIPPED \]]==]
    
)
add_test([=[EventTest.HandlesInsertEvent]=]  C:/Users/baumannr5054/EventPlannerCS-358/build/Debug/unit_tests.exe [==[--gtest_filter=EventTest.HandlesInsertEvent]==] --gtest_also_run_disabled_tests)
set_tests_properties([=[EventTest.HandlesInsertEvent]=]
  PROPERTIES
    
    DEF_SOURCE_LINE [==[C:\Users\baumannr5054\EventPlannerCS-358\EventTests.cpp:101]==]
    WORKING_DIRECTORY [==[C:/Users/baumannr5054/EventPlannerCS-358/build]==]
    SKIP_REGULAR_EXPRESSION [==[\[  SKIPPED \]]==]
    
)
add_test([=[EventTest.HandlesResetID]=]  C:/Users/baumannr5054/EventPlannerCS-358/build/Debug/unit_tests.exe [==[--gtest_filter=EventTest.HandlesResetID]==] --gtest_also_run_disabled_tests)
set_tests_properties([=[EventTest.HandlesResetID]=]
  PROPERTIES
    
    DEF_SOURCE_LINE [==[C:\Users\baumannr5054\EventPlannerCS-358\EventTests.cpp:128]==]
    WORKING_DIRECTORY [==[C:/Users/baumannr5054/EventPlannerCS-358/build]==]
    SKIP_REGULAR_EXPRESSION [==[\[  SKIPPED \]]==]
    
)
add_test([=[EventTest.HandlesSearchEventName]=]  C:/Users/baumannr5054/EventPlannerCS-358/build/Debug/unit_tests.exe [==[--gtest_filter=EventTest.HandlesSearchEventName]==] --gtest_also_run_disabled_tests)
set_tests_properties([=[EventTest.HandlesSearchEventName]=]
  PROPERTIES
    
    DEF_SOURCE_LINE [==[C:\Users\baumannr5054\EventPlannerCS-358\EventTests.cpp:154]==]
    WORKING_DIRECTORY [==[C:/Users/baumannr5054/EventPlannerCS-358/build]==]
    SKIP_REGULAR_EXPRESSION [==[\[  SKIPPED \]]==]
    
)
add_test([=[EventTrackerTest.PrintsSingleEventAndItsTags]=]  C:/Users/baumannr5054/EventPlannerCS-358/build/Debug/unit_tests.exe [==[--gtest_filter=EventTrackerTest.PrintsSingleEventAndItsTags]==] --gtest_also_run_disabled_tests)
set_tests_properties([=[EventTrackerTest.PrintsSingleEventAndItsTags]=]
  PROPERTIES
    
    DEF_SOURCE_LINE [==[C:\Users\baumannr5054\EventPlannerCS-358\EventTests.cpp:184]==]
    WORKING_DIRECTORY [==[C:/Users/baumannr5054/EventPlannerCS-358/build]==]
    SKIP_REGULAR_EXPRESSION [==[\[  SKIPPED \]]==]
    
)
add_test([=[EventTrackerTest.FiltersEventOnlyOnceForDuplicateTags]=]  C:/Users/baumannr5054/EventPlannerCS-358/build/Debug/unit_tests.exe [==[--gtest_filter=EventTrackerTest.FiltersEventOnlyOnceForDuplicateTags]==] --gtest_also_run_disabled_tests)
set_tests_properties([=[EventTrackerTest.FiltersEventOnlyOnceForDuplicateTags]=]
  PROPERTIES
    
    DEF_SOURCE_LINE [==[C:\Users\baumannr5054\EventPlannerCS-358\EventTests.cpp:196]==]
    WORKING_DIRECTORY [==[C:/Users/baumannr5054/EventPlannerCS-358/build]==]
    SKIP_REGULAR_EXPRESSION [==[\[  SKIPPED \]]==]
    
)
set(unit_tests_TESTS [==[EventTest.HandlesCreationEmpty]==] [==[EventTest.HandlesCreationWithParameters]==] [==[EventTest.HandlesSetters]==] [==[EventTest.HandlesInsertEvent]==] [==[EventTest.HandlesResetID]==] [==[EventTest.HandlesSearchEventName]==] [==[EventTrackerTest.PrintsSingleEventAndItsTags]==] [==[EventTrackerTest.FiltersEventOnlyOnceForDuplicateTags]==])
