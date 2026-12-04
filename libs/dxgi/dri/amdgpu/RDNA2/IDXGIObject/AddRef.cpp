// OpenDX DRI stub generator SHA-256: d28ff3e1cdc31a641dff78e080fac5bef3e3870bccaa7d3696005504c28c5ed6
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGIObject::AddRef. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::IDXGIObject& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIObject_AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
