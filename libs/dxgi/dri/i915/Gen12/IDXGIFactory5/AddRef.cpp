// OpenDX DRI stub generator SHA-256: 99f149571de4f13a94a4af93be02ab8a2aef72c85996a7fd1e9b0619dbcd7534
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIFactory5::AddRef to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory5Stub::AddRef(::IDXGIFactory5& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIFactory5Stub::AddRef(receiver);
}

} // namespace odx::dri::dxgi::i915::Gen12
