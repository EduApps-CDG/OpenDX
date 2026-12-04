// OpenDX DRI stub generator SHA-256: b14749313931dd0707277c88a331eb91dcb902382aa4e760f5badd588e67c5ec
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGIFactory1::IsCurrent. */
bool WINAPI IDXGIFactory1Stub::IsCurrent(::IDXGIFactory1& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory1_IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
