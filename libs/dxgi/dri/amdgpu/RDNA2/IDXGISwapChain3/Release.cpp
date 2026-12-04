// OpenDX DRI stub generator SHA-256: 490a52b45de81b6c3728e2fd8d5a42c487f626b08562e7ecda6269804f3a2c21
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGISwapChain3::Release. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::IDXGISwapChain3& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain3_Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
