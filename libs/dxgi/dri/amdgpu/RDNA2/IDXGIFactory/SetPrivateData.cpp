// OpenDX DRI stub generator SHA-256: d37d34d2a397527a7ed48c9f6c99b6c5bc12ef59b1444ca183004e59eb5a8801
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Reports an unimplemented IDXGIFactory::SetPrivateData and returns a safe fallback. */
HRESULT WINAPI IDXGIFactoryStub::SetPrivateData(::IDXGIFactory& receiver, REFIID stubArg0, unsigned int stubArg1, const void * stubArg2) { //@stub
    std::fputs("Method IDXGIFactory::SetPrivateData not implemented\n", stderr);
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
