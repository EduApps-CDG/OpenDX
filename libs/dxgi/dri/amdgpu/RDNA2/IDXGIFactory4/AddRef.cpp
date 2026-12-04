// OpenDX DRI stub generator SHA-256: 69125d52f9623e50080ded42add3c10f14c509c0bb7437365869e00b5af5ab31
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGIFactory4::AddRef. */
unsigned long WINAPI IDXGIFactory4Stub::AddRef(::IDXGIFactory4& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory4_AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
