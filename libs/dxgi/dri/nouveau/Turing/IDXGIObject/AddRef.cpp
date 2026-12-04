// OpenDX DRI stub generator SHA-256: 8a4e2c5ba97e2ddc67735e9f5dcb640bf60ded58584b6c3c26ed5fa3d6e33bda
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGIObject::AddRef. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::IDXGIObject& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIObject_AddRef(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Turing
