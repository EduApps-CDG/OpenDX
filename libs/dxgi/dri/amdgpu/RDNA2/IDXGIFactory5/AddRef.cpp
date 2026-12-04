// OpenDX DRI stub generator SHA-256: 829f3867473295f79f83e20e1df172ce9ddbfc2de005066ca4a576a5dd3fffb1
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGIFactory5::AddRef. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::IDXGIFactory5& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory5_AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
