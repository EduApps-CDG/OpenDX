#include <config.hpp>
#include <d3d9.h>

struct IDirect3D9Ex : public IDirect3D9 {
    /** Initializes the extended Direct3D interface for the given SDK version. */
    public:IDirect3D9Ex(UINT SDKVersion);
};

/** Delegates initialization to Direct3D 9. */
export IDirect3D9Ex::IDirect3D9Ex(UINT SDKVersion):IDirect3D9(SDKVersion) {
}
