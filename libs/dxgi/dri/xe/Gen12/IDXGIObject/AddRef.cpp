// OpenDX DRI stub generator SHA-256: 9e08244d23afd7fb002c3d5479d31aa341ef11e5f8c8319831a13bce6b5679b7
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIObject::AddRef. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::IDXGIObject& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIObject_AddRef(receiver);
}

} // namespace odx::dri::dxgi::xe::Gen12
