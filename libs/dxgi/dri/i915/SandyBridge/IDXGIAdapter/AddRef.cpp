// OpenDX DRI stub generator SHA-256: 5a5cada720089f3499e580d5ddd1d69ee8495a83309b0acd685ce5812bbe2418
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGIAdapter::AddRef. */
unsigned long WINAPI IDXGIAdapterStub::AddRef(::IDXGIAdapter& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIAdapter_AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
