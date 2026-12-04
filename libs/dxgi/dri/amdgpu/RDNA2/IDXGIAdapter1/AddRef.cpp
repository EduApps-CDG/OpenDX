// OpenDX DRI stub generator SHA-256: c73c5b826dea997b753d21683743ec0e78b656b5f59b74f7386c491e1fcc033e
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGIAdapter1::AddRef. */
unsigned long WINAPI IDXGIAdapter1Stub::AddRef(::IDXGIAdapter1& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter1_AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
