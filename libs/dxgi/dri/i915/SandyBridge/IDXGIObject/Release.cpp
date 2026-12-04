// OpenDX DRI stub generator SHA-256: 8f67704c4a21cdf321cd7ae96285964149193f8b655b05bbbdf9c0507c15853f
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGIObject::Release. */
unsigned long WINAPI IDXGIObjectStub::Release(::IDXGIObject& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIObject_Release(receiver);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
