#include <sge/sge.hpp>
#define GLFW_INCLUDE_NONE
#include <glad/glad.h>
#include <GLFW/glfw3.h>
#include <sge_window.hpp>

#include <cstdio>
#include <cstdlib>

void sgeGlfwGeneralErrorCallback(int error, const char* description) {
    printf("Error %d: %s\n", error, description);
}

int sge::init() {
    if(!glfwInit()) {
        return -1;
    }

    glfwSetErrorCallback(sgeGlfwGeneralErrorCallback);

    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);
    SGEWindow main_window(800, 600);

    _sleep(1000);

    return 0;
}

void sge::deinit() {
    glfwTerminate();
}