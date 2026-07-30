 #include <sge_window.hpp>
 #include <GLFW/glfw3.h>

struct SGEWindow::Internals {
    GLFWwindow *ptr;
};


SGEWindow::SGEWindow(int width, int height) 
 :  ins(new Internals),
    width(width),
    height(height)
{
    ins->ptr = glfwCreateWindow(width, height, "", NULL, NULL);
}

SGEWindow::~SGEWindow() {
    if(ins) {
        if(ins->ptr) {
            glfwDestroyWindow(ins->ptr);
        }

        delete(ins);
    }
}