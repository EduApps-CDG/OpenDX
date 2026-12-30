// OpenDX DRI stub generator SHA-256: c3ec01360f5703757545478ee4e8b105d97b1ed810e53235b7cd7846967ff8f5
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGIAdapter::AddRef. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::IDXGIAdapter& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter_AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
