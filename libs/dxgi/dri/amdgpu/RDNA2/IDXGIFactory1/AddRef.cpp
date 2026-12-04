// OpenDX DRI stub generator SHA-256: 453b7440033242d6c52419ed4cf9ac4850b69cb25994f84b5d67c769392405d3
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGIFactory1::AddRef. */
unsigned long WINAPI IDXGIFactory1Stub::AddRef(::IDXGIFactory1& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory1_AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
