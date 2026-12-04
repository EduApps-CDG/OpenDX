// OpenDX DRI stub generator SHA-256: a66e277ba2777941d1788f21265d3c7226fe0e412d3ddc3bdd58fc2cbd698023
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGIObject::AddRef. */
unsigned long WINAPI IDXGIObjectStub::AddRef(::IDXGIObject& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIObject_AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
