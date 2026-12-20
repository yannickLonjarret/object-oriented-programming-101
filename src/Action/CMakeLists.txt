add_library(Action INTERFACE)

target_sources(Action
    INTERFACE
        FILE_SET HEADERS
        BASE_DIRS ${CMAKE_CURRENT_SOURCE_DIR}
        FILES
            action.h
)

add_subdirectory(Factory)