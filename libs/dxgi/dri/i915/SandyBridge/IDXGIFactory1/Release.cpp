// OpenDX DRI stub generator SHA-256: fa78b68e6b6ebe390c46ecbbf6b0289b103f8c0a0bf3d1853a0b74b550105ddf
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGIFactory1::Release. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::IDXGIFactory1& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory1_Release(receiver);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
