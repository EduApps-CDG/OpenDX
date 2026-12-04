// OpenDX DRI stub generator SHA-256: b886fd5aa26a36fc524803c30bf5f188d3bc10c814017e1df2ba5b9c814b9cde
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::nouveau::Turing {

/** Uses the shared native implementation of IDXGIObject::Release. */
unsigned long WINAPI IDXGIObjectStub::Release(::IDXGIObject& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIObject_Release(receiver);
}

} // namespace odx::dri::dxgi::nouveau::Turing
