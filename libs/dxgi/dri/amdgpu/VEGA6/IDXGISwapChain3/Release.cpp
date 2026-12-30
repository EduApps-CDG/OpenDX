// OpenDX DRI stub generator SHA-256: 922dc4fe103b2b5483b93a236120bb31c73a085a53d05be15fe03c02e91602d5
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGISwapChain3::Release. */
unsigned long WINAPI IDXGISwapChain3Stub::Release(::IDXGISwapChain3& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGISwapChain3_Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
