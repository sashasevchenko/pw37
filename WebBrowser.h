#include "MyStack.h"

class WebBrowser {
private:
    MyStack<std::string> historyStack;
    MyStack<std::string> forwardStack;
    std::string currentUrl;
public:
    WebBrowser();

    void visit(const std::string& url);
    std::string back();
    std::string forward();
    void displayState() const;
};