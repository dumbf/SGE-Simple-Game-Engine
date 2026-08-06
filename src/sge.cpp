#include <sge_entry.hpp>
#include <sge/sge.hpp>
#define GLFW_INCLUDE_NONE
#include <glad/glad.h>
#include <GLFW/glfw3.h>

#include <cstdio>

struct {
    GLFWwindow *ptr = nullptr;
    const char *title = "test window";
    int width = 800;
    int height = 600;
} window;

void sgeGLFWErrorCallback(int error, const char* description) {
    printf("Error %d: %s\n", error, description);
}

void sgeGLFWKeyCallback(GLFWwindow *window, int key, int scancode, int action, int mods) {
    if (key == GLFW_KEY_ESCAPE && action == GLFW_PRESS)
        glfwSetWindowShouldClose(window, GLFW_TRUE);
}

int sgeInit() {
    if(!glfwInit()) {
        return -1;
    }

    glfwSetErrorCallback(sgeGLFWErrorCallback);

    glfwWindowHint(GLFW_CONTEXT_VERSION_MAJOR, 3);
    glfwWindowHint(GLFW_CONTEXT_VERSION_MINOR, 3);
    glfwWindowHint(GLFW_OPENGL_PROFILE, GLFW_OPENGL_CORE_PROFILE);

    window.ptr = glfwCreateWindow(window.width, window.height, window.title, NULL, NULL);
    glfwSetKeyCallback(window.ptr, sgeGLFWKeyCallback);

    gladLoadGL();
    glfwMakeContextCurrent(window.ptr);

    return 0;
}

int sgeRun() {
    while(!glfwWindowShouldClose(window.ptr)) {
        glfwSwapBuffers(window.ptr);
        glfwPollEvents();
    }

    return 0;
}

int sgeTerminate() {
    glfwMakeContextCurrent(NULL);
    if(window.ptr) {
        glfwDestroyWindow(window.ptr);
    }

    glfwTerminate();
    return 0;
}