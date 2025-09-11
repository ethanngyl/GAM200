//This file is used to test the logging and assertion system.


#include "Log.h"
#include "Assert.h"


int main() {
    Engine::Debug::InitLogger("log.txt");
    Engine::Debug::SetMinLevel(Engine::Debug::LogLevel::Trace);

	LOGI("Test", "Hello Debug Logger!");		// Info level
	LOGW("Test", "This is a warning message");	// Warning level
	LOGE("Test", "This is an error message");	// Error level

    int value = 42;
	ENGINE_ASSERT(value == 42, "Value should be 42"); // This should pass
	ENGINE_ASSERT(value == 0, "Intentional failure"); // This should trigger the assert

    Engine::Debug::ShutdownLogger();
    return 0;
}





