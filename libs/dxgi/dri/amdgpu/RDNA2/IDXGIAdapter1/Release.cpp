// OpenDX DRI stub generator SHA-256: 7c93781e732d2ec9b4c8d2d862e6bc3ff4fc06ee01e606127f6bdfe518b8084f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGIAdapter1::Release. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::IDXGIAdapter1& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter1_Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
