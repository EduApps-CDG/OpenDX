// OpenDX DRI stub generator SHA-256: 04c024b5df6ab2b2464dcd0e104dacd087f2e911fe5d1f281b47230ba1e90276
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGIAdapter1::Release. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::IDXGIAdapter1& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter1_Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
