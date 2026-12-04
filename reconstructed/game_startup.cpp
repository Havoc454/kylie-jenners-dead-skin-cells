// Source-level reconstruction of the startup path. Function and global names are inferred.
#include <cstdint>

namespace game {
using BootstrapCallback = int (*)();
using LoopStep = bool (*)();

extern BootstrapCallback startupCallback;  // 0x147445df8
extern int exitCode;                       // 0x147445e00
extern LoopStep activeLoopStep;            // 0x146845e20
extern bool InitializeGameRuntime(int argc, char** argv); // 0x14221edc0
extern void ShutdownGameRuntime();                         // 0x14221ef90

// 0x140004810. GameWinMain passes this address in R8.
int ReturnZeroStartupCallback() {
    return 0;
}

// 0x14221ef70. Initial on-disk value of activeLoopStep.
bool RunStartupCallbackAndStop() {
    exitCode = startupCallback();
    return false;
}

// 0x144eacc70 -> 0x144eacc80. One frequent target has a direct-jump fast path.
bool RunGameLoopStep() {
    return activeLoopStep();
}

// 0x141d109b0. The caller supplies CRT argc in ECX and argv in RDX.
// Initialization receives both registers untouched.
int RunGameMainLoop(int argc, char** argv, BootstrapCallback callback) {
    startupCallback = callback;
    if (InitializeGameRuntime(argc, argv)) {
        while (RunGameLoopStep()) {
        }
        ShutdownGameRuntime();
    }
    return exitCode;
}
}
