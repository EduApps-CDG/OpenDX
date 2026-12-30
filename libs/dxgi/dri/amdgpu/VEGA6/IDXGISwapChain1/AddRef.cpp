// OpenDX DRI stub generator SHA-256: 8910a49b01b76bea19f183fb8de924ae3c06fbb179e5e5d960fbba0350aa15fd
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGISwapChain1::AddRef. */
unsigned long WINAPI IDXGISwapChain1Stub::AddRef(::IDXGISwapChain1& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain1_AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
