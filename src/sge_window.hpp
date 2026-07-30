#pragma once

class SGEWindow {
private:
    struct Internals;
    
    Internals *ins = nullptr;
    int width = 0;
    int height = 0;

public:
    SGEWindow(int width, int height);
    ~SGEWindow();
};