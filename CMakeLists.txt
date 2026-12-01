cmake_minimum_required(VERSION 3.16)

project(Server VERSION 0.1 LANGUAGES CXX)

set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(Qt6 REQUIRED COMPONENTS Quick Core Network HttpServer)

qt_standard_project_setup(REQUIRES 6.10)

qt_add_executable(server
    src/main.cpp
)

qt_add_qml_module(server
    URI test
    SOURCES
        src/ChangePageRoutes.cpp
        includes/ChangePageRoutes.hpp
        src/MediaControl.cpp
        includes/MediaControl.hpp
        src/SoundControl.cpp
        includes/SoundControl.hpp
        src/ChooseTrack.cpp
        includes/ChooseTrack.hpp
        src/MediaQueue.cpp
        includes/MediaQueue.hpp
        src/deviceManagement.cpp
        includes/deviceManagement.hpp
)

target_include_directories(server PRIVATE ${CMAKE_CURRENT_SOURCE_DIR}/includes)

set_target_properties(server PROPERTIES
    MACOSX_BUNDLE_BUNDLE_VERSION ${PROJECT_VERSION}
    MACOSX_BUNDLE_SHORT_VERSION_STRING ${PROJECT_VERSION_MAJOR}.${PROJECT_VERSION_MINOR}
    MACOSX_BUNDLE TRUE
    WIN32_EXECUTABLE TRUE
)

target_link_libraries(server
    PRIVATE Qt6::Quick Qt6::Core Qt6::Network Qt6::HttpServer
)

install(TARGETS server
    BUNDLE DESTINATION .
    LIBRARY DESTINATION ${CMAKE_INSTALL_LIBDIR}
    RUNTIME DESTINATION ${CMAKE_INSTALL_BINDIR}
)
