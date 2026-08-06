add_library(sge_entry STATIC 
    # ${PROJECT_SOURCE_DIR}/external/glad/src/glad.c
    sge_entry.cpp
)


target_include_directories(sge_entry 
    # PUBLIC ${PROJECT_SOURCE_DIR}/include/ 
    PRIVATE . 
    # PRIVATE ${PROJECT_SOURCE_DIR}/external/GLFW/include/ 
    # PRIVATE ${PROJECT_SOURCE_DIR}/external/glad/include/
)

add_library(sge SHARED
    ${PROJECT_SOURCE_DIR}/external/glad/src/glad.c
    sge.cpp
)

target_include_directories(sge 
    PUBLIC ${PROJECT_SOURCE_DIR}/include/ 
    PRIVATE . 
    PRIVATE ${PROJECT_SOURCE_DIR}/external/GLFW/include/ 
    PRIVATE ${PROJECT_SOURCE_DIR}/external/glad/include/
)

target_link_libraries(sge 
    PRIVATE glfw
)