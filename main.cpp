#include "WebBrowser.h"

int main()
{
    WebBrowser browser;

    browser.visit("google.com");
    browser.visit("github.com");
    browser.visit("stackoverflow.com");
    browser.displayState();
    
    browser.back(); 
    browser.back(); 
    browser.displayState();

    browser.forward(); 
    browser.displayState();

    browser.visit("youtube.com");
    browser.displayState();

    browser.forward();

    return 0;
}