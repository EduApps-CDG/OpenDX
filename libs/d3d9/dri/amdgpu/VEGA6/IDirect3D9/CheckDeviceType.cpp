// OpenDX DRI stub generator SHA-256: ae93cf50d02cd21094724fac298e6b21f4bf983d3539fa1264ba4621d58f74c0
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::d3d9::amdgpu::VEGA6 {

/** Reports an unimplemented IDirect3D9::CheckDeviceType and returns a safe fallback. */
HRESULT WINAPI IDirect3D9Stub::CheckDeviceType(::IDirect3D9& receiver, unsigned int adapter, D3DDEVTYPE type, D3DFORMAT display, D3DFORMAT backbuffer, bool windowed) { //@stub
    std::fputs("Method IDirect3D9::CheckDeviceType not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::d3d9::amdgpu::VEGA6
