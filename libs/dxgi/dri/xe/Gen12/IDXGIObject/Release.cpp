// OpenDX DRI stub generator SHA-256: 1515acce5f0b07295d2357506a4eb33e06559e4d22e77f30d4eaee3586cc2a56
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::xe::Gen12 {

/** Uses the shared native implementation of IDXGIObject::Release. */
unsigned long WINAPI IDXGIObjectStub::Release(::IDXGIObject& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIObject_Release(receiver);
}

} // namespace odx::dri::dxgi::xe::Gen12
