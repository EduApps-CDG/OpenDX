// OpenDX DRI stub generator SHA-256: a4aae2e6c3a0978afd7d2fc8de52c3056e3701b6cc3e2f4dd5309e14106162f2
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGIFactory5::IsCurrent. */
bool WINAPI IDXGIFactory5Stub::IsCurrent(::IDXGIFactory5& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory5_IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
