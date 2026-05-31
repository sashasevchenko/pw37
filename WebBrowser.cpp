#include "WebBrowser.h"

WebBrowser::WebBrowser() {
    currentUrl = "";
}

void WebBrowser::visit(const string& url) {
    if (!currentUrl.empty()) {
        historyStack.push(currentUrl);
    }
    currentUrl = url;
    while (!forwardStack.isEmpty()) {
        forwardStack.pop();
    }
    cout << "Перехід на: " << currentUrl << endl;
}

string WebBrowser::back() {
    if (historyStack.isEmpty()) {
        cout << "Немає попередньої історії для повернення назад!" << endl;
        return currentUrl;
    }
    forwardStack.push(currentUrl);
    currentUrl = historyStack.top();
    historyStack.pop();
    cout << "Повернення назад до: " << currentUrl << endl;
    return currentUrl;
}

string WebBrowser::forward() {
    if (forwardStack.isEmpty()) {
        cout << "Немає історії попереду, щоб виконати крок вперед!" << endl;
        return currentUrl;
    }
    historyStack.push(currentUrl);
    currentUrl = forwardStack.top();
    forwardStack.pop();
    cout << "Перехід вперед до: " << currentUrl << endl;
    return currentUrl;
}
void WebBrowser::displayState() const {
    cout << "\n    СТАН БРАУЗЕРА    " << endl;
    cout << "Поточний сайт: " << (currentUrl.empty() ? "Немає" : currentUrl) << endl;
    cout << "Стек Історії (Назад):" << endl;
    historyStack.show();
    cout << "Стек Вперед:" << endl;
    forwardStack.show();
}