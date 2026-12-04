// OpenDX DRI stub generator SHA-256: ffab730cdb1d9311dbd3db2f05d419d926e32f97f488a93e992a98b706b52163
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Reports an unimplemented IDXGIFactory5::GetPrivateData and returns a safe fallback. */
HRESULT WINAPI IDXGIFactory5Stub::GetPrivateData(::IDXGIFactory5& receiver, REFIID stubArg0, unsigned int * stubArg1, void * stubArg2) { //@stub
    std::fputs("Method IDXGIFactory5::GetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
