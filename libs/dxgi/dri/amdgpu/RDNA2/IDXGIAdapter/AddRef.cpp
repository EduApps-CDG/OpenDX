// OpenDX DRI stub generator SHA-256: 89e51584e13ad6b8e5da98b67be7475a993fd9fd4192d03c421dbc6e4f1feb74
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGIAdapter::AddRef. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::IDXGIAdapter& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter_AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
