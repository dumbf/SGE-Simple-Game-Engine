include_directories(PRIVATE . PRIVATE ${PROJECT_SOURCE_DIR}/external/GLFW/include/)

add_library(SGE SHARED sge_window.cpp)