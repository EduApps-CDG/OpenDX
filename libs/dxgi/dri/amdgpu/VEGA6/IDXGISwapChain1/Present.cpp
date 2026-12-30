// OpenDX DRI stub generator SHA-256: 63b51337bb16f76a6ed52746489d4312ce086badc8b3fdfa1f209074575f516a
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGISwapChain1::Present. */
HRESULT WINAPI IDXGISwapChain1Stub::Present(::IDXGISwapChain1& receiver, unsigned int syncInterval, unsigned int flags) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain1_Present(receiver, syncInterval, flags);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
