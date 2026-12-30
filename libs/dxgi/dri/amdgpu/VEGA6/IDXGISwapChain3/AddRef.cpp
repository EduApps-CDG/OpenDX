// OpenDX DRI stub generator SHA-256: d57f9e21ff99a7bb32dbee9b098f42309384ed3fb2d62324078ae78aac3e8eaa
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGISwapChain3::AddRef. */
unsigned long WINAPI IDXGISwapChain3Stub::AddRef(::IDXGISwapChain3& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain3_AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
