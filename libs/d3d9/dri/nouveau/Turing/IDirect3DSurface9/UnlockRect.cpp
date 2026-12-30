// OpenDX DRI stub generator SHA-256: ecb3e624dc82804f321e3ce79db25eb7ea930783562b482aae2aeaa79fbe652f
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::nouveau::Turing {

/** Reports an unimplemented IDirect3DSurface9::UnlockRect and returns a safe fallback. */
HRESULT WINAPI IDirect3DSurface9Stub::UnlockRect(::IDirect3DSurface9& receiver) { //@stub
    std::fputs("Method IDirect3DSurface9::UnlockRect not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::nouveau::Turing
