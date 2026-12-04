// OpenDX DRI stub generator SHA-256: a366827c7c1626407e64b6d05640bb78d567c248e48ba2f219c7b3b55ee2a3ad
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGIAdapter1::Release. */
unsigned long WINAPI IDXGIAdapter1Stub::Release(::IDXGIAdapter1& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter1_Release(receiver);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
