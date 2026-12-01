#include <windows.h>

void __stdcall Start(void) {
    MessageBox(NULL, "Error test", NULL, MB_RETRYCANCEL | MB_ICONERROR);
}
