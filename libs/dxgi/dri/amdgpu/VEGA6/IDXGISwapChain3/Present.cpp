// OpenDX DRI stub generator SHA-256: 88427be05a1eba929b20e845528da4582c5c332177b3b0c6380f2ac6a2018050
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGISwapChain3::Present. */
HRESULT WINAPI IDXGISwapChain3Stub::Present(::IDXGISwapChain3& receiver, unsigned int syncInterval, unsigned int flags) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain3_Present(receiver, syncInterval, flags);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
