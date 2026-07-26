class SGEWindow {
private:
    int width = 0;
    int height = 0;

public:
    SGEWindow(int width, int height);

    void getDimensions();
    void setDimensions(int width, int height);
};