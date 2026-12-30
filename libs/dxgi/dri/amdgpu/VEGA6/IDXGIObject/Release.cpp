// OpenDX DRI stub generator SHA-256: 7dd32ca210473aeb1f822fed7c8602d8767d87c7ba1dc6e9b2bc5a4fee0172c4
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::VEGA6 {

/** Uses the shared native implementation of IDXGIObject::Release. */
unsigned long WINAPI IDXGIObjectStub::Release(::IDXGIObject& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIObject_Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::VEGA6
