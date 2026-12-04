#include "protocol.h"

#ifdef OPENDX_WINE

#include <dsetup.h>

/** Reports the wire version through the loaded Unix companion. */
static int32_t probe(void* output) {
    *static_cast<uint32_t*>(output) = ODX_WINE_PROTOCOL;
    return 0;
}

/** Calls the setup library with Unix storage and copies its outputs into the request. */
static int32_t setupVersion(void* arguments) {
    auto& request = *static_cast<odx_wine_version*>(arguments);
    DWORD version{};
    DWORD revision{};
    request.result = DirectXSetupGetVersion(&version, &revision);
    request.version = version;
    request.revision = revision;
    return 0;
}

#ifdef OPENDX_WINE_SHADER
int32_t wineCompile(void* arguments);
int32_t wineCompileContinue(void* arguments);
int32_t wineCopyBlob(void* arguments);
int32_t wineReleaseBlob(void* arguments);
int32_t wineRootSignature(void* arguments);
int32_t wineGraphics(void* arguments);
#endif

#ifdef OPENDX_WINE_D3D9
int32_t wineD3D9(void* arguments);
#endif

using UnixEntry = int32_t (*)(void*);

/** Handles a disabled optional component without calling a missing function pointer. */
[[maybe_unused]] static int32_t unavailable(void*) {
    return static_cast<int32_t>(0x80004001u);
}

#define ODX_WINE_BASE probe, setupVersion
#ifdef OPENDX_WINE_SHADER
#define ODX_WINE_SHADER_ENTRIES wineCompile, wineCompileContinue, wineCopyBlob, wineReleaseBlob, wineRootSignature
#define ODX_WINE_GRAPHICS_ENTRY wineGraphics
#else
#define ODX_WINE_GRAPHICS_ENTRY unavailable
#define ODX_WINE_SHADER_ENTRIES unavailable, unavailable, unavailable, unavailable, unavailable
#endif
#ifdef OPENDX_WINE_D3D9
#define ODX_WINE_D3D9_ENTRY wineD3D9
#else
#define ODX_WINE_D3D9_ENTRY unavailable
#endif

extern "C" {
extern __attribute__((visibility("default"))) const UnixEntry __wine_unix_call_funcs[ODX_WINE_CALL_COUNT] = {
    ODX_WINE_BASE, ODX_WINE_SHADER_ENTRIES, ODX_WINE_D3D9_ENTRY, ODX_WINE_GRAPHICS_ENTRY,
};
// Requests use fixed-width fields so WoW64 can use the same handlers.
extern __attribute__((visibility("default"))) const UnixEntry __wine_unix_call_wow64_funcs[ODX_WINE_CALL_COUNT] = {
    ODX_WINE_BASE, ODX_WINE_SHADER_ENTRIES, ODX_WINE_D3D9_ENTRY, ODX_WINE_GRAPHICS_ENTRY,
};
}

#endif
