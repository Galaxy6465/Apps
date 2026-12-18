cmake_minimum_required(VERSION 3.14)
project(UiCreator VERSION 0.1.0 LANGUAGES C CXX)

set(CUSTOMIZE_BUILD ON CACHE BOOL "" FORCE)
set(SUPPORT_FILEFORMAT_JPG ON CACHE BOOL "" FORCE)
add_subdirectory(thirdparty/raylib)

add_executable(UiCreator main.cpp)
target_include_directories(UiCreator PRIVATE source)
target_link_libraries(UiCreator PRIVATE raylib)

# Must come AFTER add_executable, and must include the TARGET keyword
add_custom_command(TARGET UiCreator POST_BUILD
    COMMAND ${CMAKE_COMMAND} -E copy_directory
    ${CMAKE_SOURCE_DIR}/resources
    $<TARGET_FILE_DIR:UiCreator>/resources
)

include(CTest)
enable_testing()
include(CPack)
