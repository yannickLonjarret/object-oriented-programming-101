add_library(ActionFactory)

target_sources(ActionFactory
    PRIVATE
        actionFactory.cpp
    PUBLIC
        FILE_SET HEADERS
        FILES
            actionFactory.h
)

target_link_libraries(ActionFactory
    PRIVATE
        # Add Concrete actions class here
    PUBLIC
        Action
)