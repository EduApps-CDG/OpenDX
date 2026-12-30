// OpenDX DRI stub generator SHA-256: 8ddc63159a918a6d792301652d1dbfd3addddd831ac4fdd19e35f45787f71bf3
#include "../declarations.hpp"
#include <cstdio>

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Reports an unimplemented IDXGIAdapter::EnumOutputs and returns a safe fallback. */
HRESULT WINAPI IDXGIAdapterStub::EnumOutputs(::IDXGIAdapter& receiver, unsigned int stubArg0, IDXGIOutput ** stubArg1) { //@stub
    std::fputs("Method IDXGIAdapter::EnumOutputs not implemented\n", stderr);
    // Clear the unproduced object when the caller supplied storage.
    if (stubArg1) *stubArg1 = nullptr;
    return E_NOTIMPL;
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
