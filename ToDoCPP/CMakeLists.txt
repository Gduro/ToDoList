cmake_minimum_required(VERSION 3.27)
project(todogui)
#set(CMAKE_PREFIX_PATH "C:/Qt/6.10.2/mingw_64/bin"  "C:/Users/grzeg/.vcpkg-clion/vcpkg/installed/x64-mingw-dynamic")

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
#set(CMAKE_AUTOMOC ON) # Automatycznie przetwarza pliki nagłówkowe (Q_OBJECT)
#set(CMAKE_AUTOUIC ON) # Automatycznie obsługuje pliki .ui (widoki)
#set(CMAKE_AUTORCC ON) # Automatycznie obsługuje zasoby (ikony itp.)
#find_package(Qt6 REQUIRED COMPONENTS Widgets)
#add_executable(todogui main.cpp
#        TaskManagerUI.cpp
#        TaskManagerUI.h
#        ${TASK_MANAGER_SOURCES}
#)
#target_link_libraries(todogui PRIVATE Qt6::Widgets)


include(FetchContent)
FetchContent_Declare(
        googletest
        URL https://github.com/google/googletest/archive/03597a01ee50ed33e9dfd640b249b4be3799d395.zip
)
set(gtest_force_shared_crt ON CACHE BOOL "" FORCE)
set(TASK_MANAGER_SOURCES
        TaskManager.h
        TaskManager.cpp
        task.h
        task.cpp
)
FetchContent_MakeAvailable(googletest)

#-----Tests-----
add_executable(my_tests
        my_tests.cpp
        ${TASK_MANAGER_SOURCES}
)
#------Main App------
add_executable(toDoObject
        console_app.cpp
        ${TASK_MANAGER_SOURCES}
)
target_link_libraries(
        my_tests
        GTest::gtest_main
)

include(GoogleTest)