// OpenDX DRI stub generator SHA-256: 82cfa6c61a8b68e29b4098d42bf9892c19a3ae3b13ffaf441d6eb11c39bfdb94
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGIAdapter1::AddRef. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::IDXGIAdapter1& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter1_AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
