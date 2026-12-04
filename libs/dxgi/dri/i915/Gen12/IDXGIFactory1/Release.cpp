// OpenDX DRI stub generator SHA-256: 776eb8a486db0583166775c6f4d4f4440da8b0c072f5b41066abded540b0b0b7
#include "../declarations.hpp"

namespace odx::dri::dxgi::i915::Gen12 {

/** Delegates IDXGIFactory1::Release to the previous GPU generation. */
unsigned long WINAPI IDXGIFactory1Stub::Release(::IDXGIFactory1& receiver) { //@stub
    return ::odx::dri::dxgi::i915::IceLake::IDXGIFactory1Stub::Release(receiver);
}

} // namespace odx::dri::dxgi::i915::Gen12
