#include <stdint.h>

#define OPENDX_WINE
#include "../pe.h"

ODX_IMPORT ODX_HANDLE ODX_WINAPI LoadLibraryA(const char *name);
ODX_IMPORT __declspec(noreturn) void ODX_WINAPI ExitProcess(uint32_t code);

/** Verifies that an installed PE DLL can dispatch into the OpenDX Unix companion. */
void mainCRTStartup(void)
{
    typedef int (ODX_WINAPI *GetVersion)(uint32_t *, uint32_t *);
    ODX_HANDLE setup = LoadLibraryA("dsetup.dll");
    if (!setup) ExitProcess(1);
    GetVersion get_version = (GetVersion)GetProcAddress(setup, "DirectXSetupGetVersion");
    uint32_t version = UINT32_MAX;
    uint32_t revision = UINT32_MAX;
    if (!get_version || !get_version(&version, &revision)) ExitProcess(2);
    if (version || revision) ExitProcess(3);
    ExitProcess(0);
}
