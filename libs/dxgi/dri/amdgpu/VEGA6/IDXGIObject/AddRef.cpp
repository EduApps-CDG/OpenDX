// OpenDX DRI stub generator SHA-256: 8a14c422bed60362ddd4bfbc60bd199dce499a9b6886c9e04d31976b4c0db706
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGIObject::AddRef. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::IDXGIObject& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIObject_AddRef(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
