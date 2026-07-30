add_library(SGE SHARED 
    sge_window.cpp 
    ${PROJECT_SOURCE_DIR}/external/glad/src/glad.c 
    sge.cpp
)

target_include_directories(SGE 
    PUBLIC ${PROJECT_SOURCE_DIR}/include/ 
    PRIVATE . 
    PRIVATE ${PROJECT_SOURCE_DIR}/external/GLFW/include/ 
    PRIVATE ${PROJECT_SOURCE_DIR}/external/glad/include/
)

target_link_libraries(SGE 
    PRIVATE glfw
)