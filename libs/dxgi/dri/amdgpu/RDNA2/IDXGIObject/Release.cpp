// OpenDX DRI stub generator SHA-256: b01c5d63c6c42255831ad44314735a606f1e2d183a4df130040f22e33406b8c9
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::amdgpu::RDNA2 {

/** Uses the shared native implementation of IDXGIObject::Release. */
unsigned long WINAPI IDXGIObjectStub::Release(::IDXGIObject& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIObject_Release(receiver);
}

} // namespace odx::dri::dxgi::amdgpu::RDNA2
