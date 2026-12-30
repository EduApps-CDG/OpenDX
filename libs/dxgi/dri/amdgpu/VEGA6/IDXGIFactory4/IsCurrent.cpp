// OpenDX DRI stub generator SHA-256: 74bccd6cf9818038670aa060b2273a44732b46026e1700c8713bfdb0ad2615a4
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGIFactory4::IsCurrent. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::IDXGIFactory4& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory4_IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
