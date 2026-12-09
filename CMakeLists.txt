cmake_minimum_required(VERSION 3.16)

project(qt_test_project VERSION 0.1 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(Qt6_DIR build)
find_package(Qt6 REQUIRED COMPONENTS Widgets)

qt_standard_project_setup()

qt_add_executable(qt_test_project
    main.cpp
    mainwindow.cpp
    mainwindow.h
    mainwindow.ui
    userdata.cpp
    userdata.h
    imagelabel.cpp
    imagelabel.h
    colorselector.cpp
    colorselector.h
)

target_link_libraries(qt_test_project PRIVATE Qt${QT_VERSION_MAJOR}::Widgets)

set_target_properties(qt_test_project PROPERTIES
    MACOSX_BUNDLE_BUNDLE_VERSION ${PROJECT_VERSION}
    MACOSX_BUNDLE_SHORT_VERSION_STRING ${PROJECT_VERSION_MAJOR}.${PROJECT_VERSION_MINOR}
    MACOSX_BUNDLE TRUE
    WIN32_EXECUTABLE TRUE
)

include(GNUInstallDirs)
install(TARGETS qt_test_project
    BUNDLE DESTINATION .
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
