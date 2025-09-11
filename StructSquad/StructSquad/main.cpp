#include "Log.h"
#include "Assert.h"

int main() {
    Engine::Debug::InitLogger("log.txt");
    Engine::Debug::SetMinLevel(Engine::Debug::LogLevel::Trace);

    LOGI("Test", "Hello Debug Logger!");
    LOGW("Test", "This is a warning message");
    LOGE("Test", "This is an error message");

    int value = 42;
    ENGINE_ASSERT(value == 42, "Value should be 42");
    // ENGINE_ASSERT(value == 0, "Intentional failure");

    Engine::Debug::ShutdownLogger();
    return 0;
}
