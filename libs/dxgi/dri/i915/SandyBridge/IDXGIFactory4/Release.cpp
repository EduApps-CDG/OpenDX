// OpenDX DRI stub generator SHA-256: 588b7a9ac2157638a086b28ebf4e3bb3836789e0b9953126afe19c3117613597
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGIFactory4::Release. */
unsigned long WINAPI IDXGIFactory4Stub::Release(::IDXGIFactory4& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory4_Release(receiver);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
