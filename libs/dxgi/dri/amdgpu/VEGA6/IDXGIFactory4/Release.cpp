// OpenDX DRI stub generator SHA-256: f713d574d783e023a245d3f2a26ce33467164d49e21d85e5f8413e3859867f9d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGIFactory4::Release. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::IDXGIFactory4& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory4_Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
