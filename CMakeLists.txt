cmake_minimum_required(VERSION 3.5)

project(keshe LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 11)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt5 COMPONENTS Core Widgets REQUIRED)

add_executable(keshe
    main.cpp
    mainwindow.cpp
    mainwindow.h
    csvreader.cpp
    csvreader.h
    mainwindow.ui
)

target_link_libraries(keshe Qt5::Core Qt5::Widgets)