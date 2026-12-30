// OpenDX DRI stub generator SHA-256: b585a07821d715fb428c06b98ec9d3c65dccd40aad7ceee4004dd061c07b99c5
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGIFactory4::AddRef. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::IDXGIFactory4& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory4_AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
