// OpenDX DRI stub generator SHA-256: 541d12f5413566abe5001a1434a80b8e3a054fd6ff0a5536154b300c402bbe2d
#include "../declarations.hpp"
#include "../../../generic/native/bindings.hpp"

namespace odx::dri::dxgi::i915::SandyBridge {

/** Uses the shared native implementation of IDXGIFactory4::IsCurrent. */
bool WINAPI IDXGIFactory4Stub::IsCurrent(::IDXGIFactory4& receiver) {
    return ::odx::dri::dxgi::native::Access::IDXGIFactory4_IsCurrent(receiver);
}

} // namespace odx::dri::dxgi::i915::SandyBridge
