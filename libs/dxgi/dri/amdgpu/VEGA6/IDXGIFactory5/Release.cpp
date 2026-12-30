// OpenDX DRI stub generator SHA-256: 3664816067fc5a4e625bd123b23e293864e198f0e932eb1c39226ae08b21c556
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGIFactory5::Release. */
unsigned long WINAPI IDXGIFactory5Stub::Release(::IDXGIFactory5& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory5_Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
