#include "protocol.h"
#include "pe.h"

#ifdef OPENDX_WINE

/** Returns OpenDX's current setup version and revision through the Windows ABI. */
int ODX_WINAPI DirectXSetupGetVersion(uint32_t *version, uint32_t *revision)
{
    // Both caller-provided destinations are required by the API.
    if (!version || !revision) return 0;
    struct odx_wine_version request = {0};
    // Report failure if the Unix implementation could not be reached.
    if (OpenDXUnixCall(ODX_WINE_SETUP_VERSION, &request)) return 0;
    *version = request.version;
    *revision = request.revision;
    return request.result;
}

#endif
